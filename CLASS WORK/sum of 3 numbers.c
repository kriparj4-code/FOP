#include<stdio.h>

int add(int,int,int);

int main()
{
	int x,y,z,w;
	x=3;
	y=4;
	z=5;
	w=add(x,y,z);
	printf("\n%d + %d +%d = %d",x,y,z,w);
	return 0;
}
int add(int p, int q, int r)
{
	return p+q+r;
}	

