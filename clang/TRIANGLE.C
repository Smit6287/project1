#include<stdio.h>
#include<conio.h>
main()
{
	int a,b,c;
	clrscr();
	printf("enter the first value :");
	scanf("%d",&a);
	printf("enter the second value :");
	scanf("%d",&b);
	c=180 - (a+b);
	printf("the third angle is %d",c);
	getch();
	}
