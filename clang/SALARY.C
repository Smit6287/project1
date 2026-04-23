#include<stdio.h>
#include<conio.h>
main()
{
	int b,h,d,t,g;
	clrscr();
	printf("enter the base salary");
	scanf("%d",&b);
	printf("enter the HRA=");
	scanf("%d",&h);
	printf("enter the  DA=");
	scanf("%d",&d);
	printf("enter the TA=");
	scanf("%d",&t);
	g=b*(100+h+d+t)/100;
	printf("total salary is %d",g);
	getch();

	}

