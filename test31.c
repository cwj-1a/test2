//循环队列
/*将队列的rear指针指向最后一个元素的后一个位置，rear指针向上移动增加元素
将front指针指向第一个元素的位置，front指针向上移动删除元素。r=(r+1)%数组长度，f=(f+1)%数组长度*/
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
 typedef struct Queue
{
    int * PBase;

    int front,rear;
}QUEUE;

void InitQueue(QUEUE * ,int size);
bool enqueue(QUEUE * ,int data,int size);//入队
bool dequeue(QUEUE * ,int size,int*);//出队
void traverse_queue(QUEUE *,int size);
bool isfull(QUEUE *,int size);
bool isempty(QUEUE *,int size);

int main()
{
    QUEUE Q;
    InitQueue(&Q,10);
    /*
    enqueue(&Q,1,10);
    enqueue(&Q,2,10);
    enqueue(&Q,3,10);
    enqueue(&Q,4,10);
    enqueue(&Q,5,10);
    enqueue(&Q,6,10);
    enqueue(&Q,7,10);
    enqueue(&Q,8,10);
    enqueue(&Q,9,10);
    enqueue(&Q,10,10);
    traverse_queue(&Q,10);
    */

    int data;
    if(dequeue(&Q,10,&data))
    {
        printf("\n出队成功，出队的元素是%d\n",data);
        traverse_queue(&Q,10);
    }
    else
    {
        printf("队列空，出队失败\n");
    }


    return 0;
}
void InitQueue(QUEUE * Q,int size)
{
    Q->PBase=(int *)malloc(sizeof(int)*(size+1));
    if(Q->PBase == NULL)
        exit(-1);
    Q->front=0;
    Q->rear=0;
}

bool enqueue(QUEUE * Q,int data,int size)
{
    if(isfull(Q,size))
        return false;
    else{
        Q->PBase[Q->rear]=data;
        Q->rear=(Q->rear+1)%(size+1);//rear下标的位置不能放数据
        return true;
    }
}
bool isfull(QUEUE * Q,int size)
{
    if((Q->rear+1)%(size+1)==Q->front)
        return true;
    else
        return false;
}
void traverse_queue(QUEUE * Q,int size)
{
    int i=Q->front;
    while(i!=Q->rear)
    {
        printf("%d ",Q->PBase[i]);
        i=(i+1)%(size+1);
    }
}

bool dequeue(QUEUE * Q,int size,int* data)
{
    if(isempty(Q,size))
        return false;
    else{
        *data=Q->PBase[Q->front];
        Q->front=(Q->front+1)%(size+1);
        return true;
    }
}
bool isempty(QUEUE * Q,int size)
{
    if(Q->front==Q->rear)
        return true;
    else
        return false;
}