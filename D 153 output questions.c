#include <stdio.h>
#include <stdlib.h>

int main()
{
    int arr[]= {5,10,15,20};
    int *ptr=arr;

    printf("%d\n", *ptr );
    printf("%d\n", *(ptr +2));
    printf("%d\n", ptr[3]);

    int brr[]= {1,2,3,4,5};
    int *p1=&brr[1];
    int *p2=&brr[4];

    printf("%d\n",p2-p1);
}
