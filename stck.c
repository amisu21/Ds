#include<stdio.h>
int a[50];
int top,size;
void push(int item)
{
if (top==size-1)
{
printf("STACK IS FULL");
}
else
{
top++;
a[top]=item;
}
}
void pop()
{
if(top==-1)
{
printf("STACK IS EMPTY");
}
else
{
printf ("ITEM TO BE POPPED IS %d",a[top]);
top--;
}
}
void display()
{
int i;
if(top==-1)
{
printf("STACK IS EMPTY");
}
else
{
printf("THE ELEMENTS ARE\n");
for(i=0;i<=top;i++)
{
printf("%d\t",a[i]);
}
}
}
void main()
{
int choice,item;
top=-1;
printf("ENTER THE SIZE OF THE STACK\t");
scanf("%d",& size);
do
{
printf("\n1.PUSH\t2.POP\t3.DISPLAY\t4.EXIT");
printf("\nENTER THE CHOICE\t");
scanf("%d",& choice);
switch(choice)
{
case 1:
printf("ENTER THE ITEM TO PUSH\t");
scanf("%d",&item);
push(item);
break;
case 2:
pop();
break;
case 3:
display();
break;
case 4:
printf("EXIT");
break;
default:
printf("INVALID CHOICE\n");
}
}while(choice!=4);
return ;
}









