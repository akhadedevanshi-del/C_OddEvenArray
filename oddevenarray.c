#include<stdio.h>
int main()
{
	char arr[10];
	int i,odd=0,even=0;
	printf("enter the array \n");
	for(i=0;i<10;i++)
	{
		
		scanf("%d",&arr[i]);
	
	}
	
	for(i=0;i<10;i++)
	{
    	printf("%d ",arr[i]);
		if(arr[i]%2==0)
		{
			even++;
		}
		else
		{
			odd++;
		}
	}
	printf("the number of even numbers are = %d \n",even);
	printf("the number of odd numbers are = %d \n",odd);
	
	printf("---EVEN NUMBERS ARE --- \n");
	for(i=0;i<10;i++)
	{
		if(arr[i]%2==0)
		{
			printf("%d \n",arr[i]);
		}
	}
	printf("---ODD NUMBERS ARE ---\n");
	for(i=0;i<10;i++)
	{
		if(arr[i]%2!=0)
		{
			printf("%d \n",arr[i]);
		}
	}
	
}
