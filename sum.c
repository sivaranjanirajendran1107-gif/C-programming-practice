#include<stdio.h>
int main()
{
    int a,sum=0,i;
    for(i=1;i<=10;i++)
    {
        scanf("%d",&a);
        sum=sum+a;
    }
    printf("sum=%d",sum);
    return 0;
}
