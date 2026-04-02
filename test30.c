//栈
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef struct Node{
    int data;
    struct Node* next;
}Node,*PNode;

typedef struct Stack{
    PNode pTop;
    PNode pBottom;
}Stack,*PStack;

void InitStack(PStack );//初始化栈
void Push(PStack ,int );//压栈
void traverseStack(PStack );//遍历栈
bool pop(PStack ,int* );
void clear(PStack );
int main(void)
{
    int num1,num2;
    int data;
    Stack s;
    InitStack(&s);
    printf("请输入要入栈的个数：");
    scanf("%d",&num1);
    for(int i = 0; i < num1; i++)
    {
        printf("请输入第%d个元素：",i+1);
        scanf("%d",&data);
        Push(&s,data);
    }
    traverseStack(&s);
    printf("请输入要出栈的个数：");
    scanf("%d",&num2);
    /*if(pop(&s,&data)){
        printf("出栈元素为%d\n",data);
    }
    else{
        printf("栈空，不能出栈\n");
    }
    */
   for ( int i = 0; i < num2; i++)
   {
    if(pop(&s,&data)){
        printf("出栈元素为%d\n",data);
    }
    else{
        printf("栈空，不能出栈\n");
    }
    
   }
    traverseStack(&s);
    clear(&s);
    traverseStack(&s);
}
void InitStack(PStack s){
    s->pTop= (PNode)malloc(sizeof(Node));
    if(s->pTop==NULL) 
    {
        printf("内存分配失败\n");
        exit(-1);
    }
    s->pBottom=s->pTop;
    s->pTop->next=NULL;
}
void Push(PStack s,int data){
    PNode pNew=(PNode)malloc(sizeof(Node));
    if(pNew==NULL){
        printf("内存分配失败\n");
        exit(-1);
    }
    pNew->data=data;
    pNew->next=s->pTop;
    s->pTop=pNew;
}
void traverseStack(PStack s){
    PNode p=s->pTop;
    while(p->next!=NULL){
        printf("%d ",p->data);
        p=p->next;
    }
    printf("\n");
}

bool pop(PStack s,int* data){
    if(s->pTop->next==NULL){//栈空，不能出栈
        return false;
    }
    PNode p=s->pTop;
    *data=p->data;//取出栈顶元素
    s->pTop=p->next;
    free(p);
    return true;
}

void clear(PStack s)//清空栈
{
    if(s->pTop->next==NULL) return;
    PNode p=s->pTop;
    PNode q=NULL;
    while(p->next!=NULL){
        q=p->next;
        free(p);
        p=q;
    }
    s->pTop=s->pBottom;
}