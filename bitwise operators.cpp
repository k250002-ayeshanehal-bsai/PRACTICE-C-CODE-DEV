//PROGRAM CODE TO SWAP 2 Variables using bitwise operatotd
#include <stdio.h>
int main(){
	
	int a,b;
	printf("Please enter the value for the first variable that is a : \n");
	scanf("%d",&a);
	printf("Please enter the value for the second variable that is b: \n");
	scanf("%d",&b);
	
	printf("Before swapping a=%d and b=%d \n",a,b);
	
	a=a^b;
	b=a^b;
	a=a^b;
	
	printf("After swapping a=%d and b=%d \n",a,b);
	return 0;
	
	
}


