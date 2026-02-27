#include<stdio.h>
#include<stdlib.h>

struct Node{
  int data;
  struct Node* next;

};
struct Node* head;

void InsertAtHead(int x){
 struct Node* newNode=( struct Node*) malloc(sizeof( struct Node));
 struct Node* temp =head;
 
 newNode->data=x;
 newNode->next=NULL;
if (temp==NULL){
    head=newNode;
    return;
}
newNode->next=head;
head=newNode;

}
void PrintList(){
struct Node* temp=head;
while(temp!=NULL){
    printf("%d ",temp->data);
    temp=temp->next;
}
printf("\n");



}


int main(){
    head=NULL;
    int a,i,x;
    printf("How many numbers you want to add?");
    scanf("%d",&a);

    for(i=0;i<a;i++){
           printf("\nEnter the Number? ");
           scanf("%d",&x);
        InsertAtHead(x);
        PrintList();
    }



}