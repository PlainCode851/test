#include <stdio.h>
void swap(int *p1,int *p2)
{
	int temp;
	temp = *p2;
	*p2 = *p1;
	*p1 = temp;
	
}
int main()
{
	int a, b, c;
	int *p1 = &a,*p2 = &b, *p3 = &c;
	//输入
	printf("输入三个数：");
	scanf("%d%d%d",p1,p2,p3);
	//比较
	if (*p1 > *p2)
		swap(p1,p2);
	if (*p2 > *p3)
		swap(p2,p3);
	if (*p1 > *p2)
		swap(p1,p2);
	//输出
	printf("%d %d %d",*p1,*p2,*p3); 
}

