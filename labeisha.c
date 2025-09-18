#include<stdio.h>

int main(){
	int department;
		//1--->engineering, 2---->computer science
	int specialisation;
		//1---->electrical, 2----->comp sci, 3----->MBBS, 4----->BDS
	
	printf("Enter department \n1)Engineering \n2)medical\n");
	scanf("%d",&department);
	switch(department){
		case 1: printf("You have chosen engineering\n");
			printf("Enter specialisation\n");
		scanf("%d",&specialisation);
		
			switch(specialisation){
				case 1 : printf("You have chosen electrical. It offers \nDLD \nPF\n");
				break;
				case 2 : printf("You have chosen computer science. It offers \nCALC \nPF\n ");
				break;
				default : printf("Incorrect number");
			}
		break;

		case 2: printf("You have chosen medical\n");
			printf("Enter specialisation\n");
		scanf("%d",&specialisation);
		
			switch(specialisation){
				case 1 : printf("You have chosen MBBS. It offers \nAnatomy \nPhysiology \n");
				break;
				case 2 : printf("You have chosen BDS. It offers  \nPathology \nBiochem \n ");
				break;
				default : printf("Incorrect number");
			}
		break;
	default :  printf("Incorrect number");
}
	
	return 0;
}
