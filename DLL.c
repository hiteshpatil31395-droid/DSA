#include <stdio.h>
#include <stdlib.h>
struct student
{
	int i;
	struct student *next,*prev;
};
struct student* AddEnd(struct student *head)
{
	struct student *Node = (struct student *)malloc(sizeof(struct student));
       printf("Enter Roll No.:");
       scanf("%d",&Node->i);
       Node->next = NULL;
       if(head == NULL)
       {
	       Node->prev = NULL;
	       head = Node;
	       return head;
       }
       else
       {
	       struct student *pTemp = head;
	       while(pTemp->next != NULL)
	       {
		       pTemp = pTemp->next;
	       }
	       Node->prev = pTemp;
	       pTemp->next = Node;
	       return head;
       }
	       
}
void Display(struct student *head)
{
	struct student *pTemp = head;
	while(pTemp!=NULL)
	{
		printf("%d\n",pTemp->i);
		pTemp = pTemp->next;
	}
}
struct student* AddFront(struct student* head)
{
	struct student* Node = (struct student*)malloc(sizeof(struct student));
	printf("Enter Roll No:\n");
	scanf("%d",&Node->i);
	Node->next = head;
	Node->prev = NULL;
	return Node;
}
struct student* Delete(struct student *head)
{
	int iDel = 0;
	printf("Enter Rocord No to Delete: \n");
	scanf("%d",&iDel);
	struct student *pTemp = head;
	while(pTemp != NULL)
	{
		if(iDel == pTemp->i)
		{
			if(pTemp->prev == NULL)
			{
				head = pTemp->next;
				free(pTemp);
				pTemp = NULL;
				return head;
			}else
			{
				pTemp->prev->next = pTemp->next;
			       pTemp->next->prev = pTemp->prev;
		       		free(pTemp);
		 		pTemp = NULL;
				return head;		
			}

		}
		pTemp = pTemp->next;
	}
}
void Reverse(struct student *head)
{
	struct student *Temp = head;
	while(Temp->next != NULL)
	{
		Temp = Temp->next;
	}

	while(Temp!=NULL)
	{
		printf("%d\n",Temp->i);
		Temp = Temp->prev;
	}
}
int main()
{
	struct student *pHead = NULL;
	while(1)
	{
		int iChoice = 0;
		printf("Enter Your Choice:\n1:Add\n2:Display\n3:AddFront\n4:Delete\n5:Show Reverse\n6:Exit\n");
		scanf("%d",&iChoice);
		switch(iChoice)
		{
			case 1:
			{
				pHead = AddEnd(pHead);
			}break;
			case 2: Display(pHead);break;
			case 3: pHead = AddFront(pHead);break;
			case 4: pHead = Delete(pHead);break;
			case 5 :Reverse(pHead);break;
			case 6 :return 0;


		}

	}
}
