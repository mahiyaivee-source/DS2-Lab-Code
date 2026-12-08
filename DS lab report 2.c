#include<stdio.h>
#include<stdlib.h>
#include<string.h>


int arrayQueue[100];
int aqFront = 0, aqRear = -1;
void addArrayQueue (int x)
{
    if(aqRear == 99)
    {
        printf("Array Queue Overflow\n");
        return;
    }
    arrayQueue[++aqRear]=x;
}
int serveArrayQueue()
{
    if(aqFront>aqRear)
    {
        printf("Array Queue Underflow\n");
        return -1;
    }
    return arrayQueue[aqFront++];
}


int arrayStack[100];
int asTop = -1;
void pushArrayStack(int x)
{
    if(asTop == 99)
    {
        printf("Array Stack Overflow\n");
        return ;
    }
    arrayStack[++asTop]=x;
}
int popArrayStack()
{
    if(asTop == -1)
    {
        printf("Array Stack Underflow\n");
        return -1 ;
    }
    return arrayStack[asTop--];
}

struct Node
{
    int data;
    struct  Node *next;
};
struct Node *IqFront = NULL;
struct Node *IqRear = NULL;
struct Node *createNode(int x)
{
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = x;
    newNode->next = NULL;
    return newNode;
}

void addLinkedQueue(int x){
    struct Node *newNode = createNode(x);

    if (newNode == NULL)
    {
        printf("Linked Queue Overflow\n");
        return;
    }
    if(IqRear == NULL)
    {
        IqFront = IqRear =newNode;
    }
    else{
        IqRear->next=newNode;
        IqRear = newNode;
    }
}
int serveLinkedQueue()
{
    if(IqFront == NULL)
    {
        printf("Linked Queue Underflow\n");
        return -1;
    }
    struct Node *temp = IqFront;
    int x = temp->data;
    IqFront = IqFront->next;
    if(IqFront == NULL)
    {
        IqRear=NULL;
    }
    free(temp);
    return x;
}

struct Node *IsTop = NULL;
void pushLinkedStack(int x)
{
    struct Node *newNode = createNode(x);
    newNode->next = IsTop;
    IsTop = newNode;
}
int popLinkedStack()
{
    if(IsTop == NULL)
    {
        printf("Linked Strack Underflow\n");
        return -1;
    }
    struct Node *temp = IsTop;
    int x = temp->data;
    IsTop = IsTop->next;
    free(temp);
    return x;
}
void displayArrayQueue()
{
    printf("Array Queue:");
    if(aqFront>aqRear)
    {
        printf("Empty");
    }
    else
    {
        for(int i = aqFront; i<= aqRear; i++)
        {
            printf("%d ",arrayQueue[i]);
        }
    }
    printf("\n");
}

void displayArrayStack()
{
    printf("Array Stack:");
    if(asTop  == -1)

    {
        printf("Empty");
    }
    else
    {
        for(int i = asTop; i>=0; i--)
        {
            printf("%d ",arrayStack[i]);
        }
    }
    printf("\n");
}
void displayLinkedQueue()
{
    printf("Linked Queue:");
    if(IqFront == NULL)
    {
        printf("Empty");
    }
    else
    {
        struct Node *temp = IqFront;

        while(temp!=NULL)
        {
            printf("%d ", temp->data);
                   temp = temp->next;
        }
    }
    printf("\n");
}
void displayLinkedStack()
{
    printf("Linked Stack:");
    if(IsTop == NULL)
    {
        printf("Empty");
    }
    else
    {
        struct Node *temp=IsTop;

        while(temp!=NULL)
        {
            printf("%d ", temp->data);
            temp = temp->next;
        }
    }
    printf("\n");
}

int main()
{
    int N,Q,x;
    char operation[20];
    scanf("%d %d ",&N,&Q);

    for(int i=0; i<N; i++)
    {
        scanf("%d ",&x);
        addArrayQueue(x);
        addLinkedQueue(x);
    }
    int serveError = 0, reopenError = 0;
    for(int i=0; i<Q; i++)
    {
        scanf("%s ",operation);
        if(strcmp(operation,"ADD")==0){
            scanf("%d ",&x);
            addArrayQueue(x);
            addLinkedQueue(x);

        }


    else if(strcmp(operation,"SERVE")==0){
        if(aqFront>aqRear)
        {
            serveError++;
        }
        else{
            x=serveArrayQueue();
            serveLinkedQueue();
            pushArrayStack(x);
            pushLinkedStack(x);

        }
    }

    else if(strcmp(operation,"REOPEN")==0){
        if(asTop == -1)
        {
            reopenError;
        }
        else{
            x = popArrayStack();
            popLinkedStack();
            addArrayQueue(x);
            addLinkedQueue(x);
        }
    }
}
for (int i = 0; i<serveError; i++)
{
    printf("SERVE : NOT Possible\n");
}
for (int i = 0; i<reopenError; i++)
{
    printf("REOPEN : NOT Possible\n");
}

displayArrayQueue(x);
displayLinkedQueue(x);
displayArrayStack(x);
displayLinkedStack(x);

return 0;
}
