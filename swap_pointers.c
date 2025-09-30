#include "stdio.h"

void swap(int*a,int*b)
{
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
void  main()
{
    int a,b;
    a=10;
    b=5;

    swap(&a,&b);
    printf("a=%d\n",a);
    printf("b=%d\n",b);

}