#include<stdio.h>
int main()
{
	int num;
	scanf("%d",&num);
	int last= num%10;
	int except_last= num/10;
	printf("The last value is:%d\nThe number except last value is:%d",last,except_last);
}