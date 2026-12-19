#include <stdio.h>
#include <stdlib.h>
void calculate(int a,int b,int*sub,int*sum,int*multi,int*div);


int main()
{
int x,y,subt,s,m,d;
scanf("%d%d",&x,&y);
calculate(x,y,&subt,&s,&m,&d);
printf("the sub is %d and the sum is %d and the multi is %d and the the div is %d",subt,s,m,d);
    return 0;
}
void calculate(int a,int b,int*sub,int*sum,int*multi,int*div)
{
    *sub=a-b;
    *sum=a+b;

    *multi=a*b;
    *div=a/b;



}
