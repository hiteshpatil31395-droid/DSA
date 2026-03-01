#include <stdio.h>
#include <stdlib.h>
struct student
{
	int iRoll;
	char cName[32];
	struct student *next;
};
struct student* Add(struct student*);
void Display(struct student*);
struct student* Delete(struct student *);
int main()
{
	struct student *pHead = NULL;
	while(1)
	{
		
		short iChoice;
		printf("Please Enter Your Choice:\n1:Add\n2:Display\n3:Delete\n4:Exit\n");
		scanf("%d",&iChoice);
		switch(iChoice)
		{
			case 1:
			{
				pHead = Add(pHead);

			}break;
			case 2:
			{
				Display(pHead);
			}break;
			case 3:
			{
				pHead = Delete(pHead);
			}break;
			case 4:exit(0);
			default:
			{
				printf("Invalid Input\n");
			}

		}
	}
}

struct student* Add(struct student *head)
{
	struct student *pNode = (struct student*)malloc(sizeof(struct student));
	printf("\nPlease Enter Roll No and Name");
	scanf("%d%s",&pNode->iRoll,pNode->cName);
	pNode->next = NULL;

	if(head == NULL)
	{
		head = pNode;
	}
	else
	{
		struct student *pTemp = head;
		while(pTemp->next != NULL)
		{
			pTemp = pTemp->next;
		}
		pTemp->next = pNode;
	}

	return head;
}

void Display(struct student *head)
{
	if(head == NULL)
	{
		printf("\nNo Recode Present\n");
	}
	else
	{
		while(head != NULL)
		{
			printf("\n1:Roll No.%d\t2:Name:%s\n",head->iRoll,head->cName);
			head = head->next;
		}
	}
}

struct student* Delete(struct student *head)
{
	struct student *pTemp1,*pTemp2=NULL;
	int iRoll;
	printf("Enter Roll No to Delete Data:");
	scanf("%d",&iRoll);

	pTemp1 = head;
	while(pTemp1)
	{
		if(pTemp1->iRoll == iRoll)
		{
			if(pTemp2 == NULL)
			{
				head = pTemp1->next;
				free(pTemp1);
				pTemp1 = NULL;
				break;
			}
			else
			{
				pTemp2->next = pTemp1->next;
				free(pTemp1);
				pTemp1 = NULL;
				break;

			}

		}
		pTemp2 = pTemp1;
		pTemp1 = pTemp1->next;

	}

	return head;
}
