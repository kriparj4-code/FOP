#include<stdio.h>

float add(int,int,int);

int main()
{
	int x,y,z;
	float avg;
	x=10;
	y=20;
	z=30;
	avg=add(x,y,z);
	printf("\naverage = %f",avg);
	return 0;
}
float add(int p, int q, int r)
{
	return (p+q+r)/3.0;
}	

