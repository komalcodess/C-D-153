#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    int arr[n];
    int *p=arr;
    printf("Enter the elements: ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",(p+i));
    }

    int max= *(p+0);
    for(int i=0;i<n;i++)
    {
     if(*(p+i)>max)
        max=*(p+i);
    }

    printf("The maximum element is: %d",max);
}
