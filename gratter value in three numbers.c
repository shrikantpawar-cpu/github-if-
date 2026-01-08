#include<stdio.h>
int main (){
	
	int a , b , c ;
	
	
	printf(" enter a ");
	scanf("%d" , &a );
	
	printf(" enter b ");
	scanf("%d" , &b );
	
	printf("Enter c ");
	scanf("%d" , &c );
	
	
	if( a > b && a > c )
	{
		printf(" a is bigger than b and c ");
	}
	
	if( b > a && b > c )
	{
		printf(" b is bigger than a and c");
	}
	
	if( c > a && c > b)
	{
		printf(" c is bigger than a and b ");
	}
	
	
}
