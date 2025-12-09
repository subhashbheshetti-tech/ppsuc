#include <stdio.h>
int main()
{
	int n,temp,sum=0;
	printf("Enter a number : ");
	scanf("%d",&n);
	
	temp = n;
	
	while(n != 0){
		int digit = n%10;
		int fact = 1;
		
		for(int i=1;i<=digit;i++){
			fact*=i;
		}
		
		sum+=fact;
		n/=10;
	}
	(sum == temp)?printf("Strong number"):printf("Not a strong number");
	return 0;
}