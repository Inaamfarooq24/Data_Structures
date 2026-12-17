#include<stdio.h>
#define N 6
int queue[N];
int front=-1;
int rear=-1;
void enqueue(int x){
    if(rear==N-1){
        printf("The queue is full\n");
    }
    else if(front==-1 && rear==-1){
        front=rear=0;
        queue[rear]=x;
    }
    else{
     rear++;
     queue[rear]=x;   
    }
}
void dequeue(){
    if(front==-1 && rear==-1){
        printf("The queue is empty\n");
    }
    else if(front==rear){
        front=rear=-1;
    }
    else{
        printf("Dequeued element is: %d\n",queue[front]);
        front++;
    }
}
void display(){
    if(front==-1 && rear==-1){
        printf("The queue is empty\n");
    }
    else{
        for(int i=front;i<rear+1;i++){
            printf("%d\n",queue[i]);
        }
    }
}
void peek(){
if(front==-1 && rear==-1){
        printf("The queue is empty\n");
    }
    else{
        printf("First element of the queue is: %d\n",queue[front]);
    }
}
int main(){
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    enqueue(60);
    display();
    dequeue();
    dequeue();
    display();
    peek();
    return 0;
}
