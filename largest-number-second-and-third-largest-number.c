#include <stdio.h>
void main(){
int n,i,j,temp;
printf("enter number of elements:\n");
scanf("%d",&n);

int a[n];
printf("enter %d elements:\n",n);
for(i=0;i<n;i++)
{
    scanf("%d",&a[i]);
}
//largest element
for(i=0;i<n;i++)
{
    for(j=i+1;j<n;j++)
    {
        if(a[i]<a[j])
        {
            temp=a[i];
            a[i]=a[j];
            a[j]=temp;
        }
    }
}
printf("Largest Element:%d\n",a[0]);

//second largest element
int second=-1,third=-1;
for(i=1;i<n;i++)
{
    if(a[i]!=a[0])
    {
        second=a[i];
        break;
    }
}
//third largest element
for(j=i+1;j<n;j++)
{
    if(a[j]!=a[i])
    {
        third=a[j];
        break;
    }
}
if(second!=-1)
{
    printf("Second Largest Element :%d\n",second);
}
else
{
    printf("second largest element dosent exist!\n");
}
if(third!=-1)
{
    printf("Third Largest Element :%d\n",third);
}
else
{
    printf("third largest element dosent exist!\n");
}
getch();
}
