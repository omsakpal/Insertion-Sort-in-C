#include<stdio.h>

void sort(int a[],int size)
{
    int key,j;
    for(int i=1;i<size;i++)
    {
        key=a[i];
        j=i;
        while(j>0&&a[j-1]>key)
        {
            a[j]=a[j-1];
            j--;
        }
        a[j]=key;
    }
}
int main()
{
    int n=5,a[5];
    for(int i=0;i<n;i++)
    {
        printf("Enter element %d: ",i+1);
        scanf("%d",&a[i]);
    }

    printf("\nArray before sorting: ");
    for(int i=0;i<n;i++)
        printf("%d ",a[i]);

    sort(a,n);

    printf("\nArray after sorting: ");
    for(int i=0;i<n;i++)
        printf("%d ",a[i]);

    printf("\n");
    return 0;
}