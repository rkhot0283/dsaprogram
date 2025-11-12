// binary search without function 
#include<stdio.h>
#include<conio.h>
int main ()
{
	int i,n,a[10],key,high,low,flag=0,m;
	printf("\t program for binary search \n");
	printf("\n enter the number of elements in an array : ");
	scanf("%d",&n);
	
	printf("\n enter the elements in an array \n");
	for(i=0;i<n;i++)
	{
		printf("\t a[%d]= ",i);
		scanf("%d",&a[i]);
	}
	
	printf("\n Display elements in array:");
	for(i=0;i<n;i++)
	printf("\n\t a[%d]= %d", i, a[i]);
	printf("\n\t Enter element to search= ");
	scanf("%d", &key);
	
	low=0;high=n-1;
    while(low<=high)
		{
          m=(low+high)/2;
		    if(a[m]==key)
		   {
		     flag=1;
		     break;
		   }
		   else if(key<a[m])
			high=m-1;
			else
			low=m+1;
		}
    
	if(flag==1)
	printf("\t key is present at location a[%d]\n", m);
	else
	printf("\t\n key is absent");

	getch();
	
}
