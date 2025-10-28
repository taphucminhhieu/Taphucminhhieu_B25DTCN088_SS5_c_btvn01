#include <stdio.h>

int main () {
	int a;
	int b;
	printf("nhap so a :");
	scanf("%d",&a);
	printf("nhap so b :");
	scanf("%d",&b);
	
	if( b>a ) {
		printf("so lon hon la:%d",b);
	} else {
		printf("so lon hon la:%d",a);
	}
}
