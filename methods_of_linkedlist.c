#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node*next;
};
void traverse(struct node*ptr)
{
	while(ptr!=NULL){
	printf("%d\n",ptr->data);
	ptr=ptr->next;
    }
}
void traversebackward(struct node*head){
	if(head==NULL)
		return ;
	traversebackward(head->next);
	printf("%d\n",head->data);
}

struct node*insert_atbeg(struct node*head,int data){
	struct node*beg=((struct node*)malloc(sizeof(struct node))); 
	beg->data=data;
	beg->next=head;
	return beg;
}
struct node*insert_atlast(struct node*head,int data){
	struct node*last=((struct node*)malloc(sizeof(struct node)));
	struct node*curr=head;
	while(curr->next!=NULL){
			curr=curr->next;
			}
		last->data=data;
		curr->next=last;
		last->next=NULL;
	return head;
}


struct node*afterindexs(struct node*head,int index,int data){
         struct node*ptr=((struct node*)malloc(sizeof(struct node)));
        struct node*p=head;
        int i=0;
        while(i!=index+1)
        { 
        p=p->next;
	    i++;
        }
        ptr->data=data;
        ptr->next=p->next;
        p->next=ptr;
        return head;
}
struct node*beforeindexs(struct node*head,int index,int data){
	 struct node*ptr=((struct node*)malloc(sizeof(struct node)));
	struct node*p=head;
	int i=0;
	while(i!=index-1)
    {
	p=p->next;
	i++;
	}
	ptr->data=data;
	ptr->next=p->next;
	p->next=ptr;
	return head;
} 
struct node*deletefirst(struct node*head){
		struct node*ptr=head;
		head=head->next;
		ptr->next=NULL;
		free(ptr);
	return head;
}
struct node*deletelast(struct node*head){
	struct node*p=head;
	struct node*q=head->next;
	while(q->next!=NULL)
{
	p=p->next;
	q=q->next;
}
	p->next=NULL;
	free(q);
	return head;              
}
struct node*deletebefore(struct node*head,int index){
		struct node*p=head;
		struct node*q=head->next;
		for(int i=0;i<index-1;i++){
			p=p->next;
			q=q->next;
		}
	p->next=q->next;
	free(q);
	return head;
}
struct node*deleteafter(struct node*head,int index){
                struct node*p=head;
                struct node*q=head->next;
                for(int i=0;i<index+1;i++){
                        p=p->next;
                        q=q->next;
                }
        p->next=q->next;
        free(q);
        return head;
}
int main(){
    struct node*head,*newnode,*temp;
    int i, n,choice,element,index;
	printf("enter the elemenst");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		newnode=((struct node*)malloc(sizeof(struct node)));
		scanf("%d",&newnode->data);
		newnode->next=NULL;
		if(head==NULL){
			head=newnode;
			temp=head;
		}
		else{
			temp->next=newnode;
			temp=newnode;
			}
	}
    while(1){
		printf("\nenter meanu:\n");
		printf("1:insert begin\n,2:insert last\n,3:insert afterindex\n,4:insert beforeindex\n,5:traverse\n,6:exit\n,7:delfirst\n 8:deletelaST\n9:deletebef\n10:deleteafter\n11:traversebackward\n");
		printf("enter the choice");
		scanf("%d",&choice);
			switch(choice){
				case 1:printf("enter element");
					    scanf("%d",&element);
					    head=insert_atbeg(head,element);
					    break;
				 case 2:printf("enter element ");
					    scanf("%d",&element);
                        head=insert_atlast(head,element);
                        break;
				 case 3:printf("enter element");
                        scanf("%d",&element);
					    printf("enter index");
					    scanf("%d",&index);
                        head=afterindexs(head,index,element);
                        break;
				 case 4:printf("enter index");
                        scanf("%d",&index);
					    printf("enter element");
					    scanf("%d",&element);

                        head=beforeindexs(head,index,element);
                        break;
				 case 5:
                        traverse(head);
                        break;
				 case 6:free(head);
                        exit(0);
                        break;
                case 7:head=deletefirst(head);
					    break;
				case 8:head=deletelast(head);
					    break;
				case 9:printf("enter index");
					    scanf("%d",&index);
					    deletebefore(head,index);
					    break;
				case 10:printf("enter index");
                        scanf("%d",&index);
                        deleteafter(head,index);
                        break;
				case 11:traversebackward(head);
					    break;
                default:
			        	printf("enter correct operator");   
            }
        }
        return 0;
    }
        
