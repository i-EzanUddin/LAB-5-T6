#include <stdio.h>

int main(){
	char changes;
	char room;
	
	printf("Hello! This system has ability to change the beauty of your room. Answer the follwing.\n");
	printf("K-Kitchin , L-Living room.\n");
	printf("Which room you are in: ");
	scanf(" %c",& room);
	printf("\nT-Thermostat, L-Light.");
	printf("\nTell me the changes you want: ");
	scanf(" %c",& changes);
	switch (room){
		case 'L':
			switch(changes){
				case 'T':
					printf("Setting temperature in living room.\n");
					break;
				case 'L':
					printf("Adjusting amibent lighting.\n");
					break;
				default :
				    printf("Command is not defind for other rooms.\n");	
			}
		break;
		case 'K':
		    switch(changes){
				case 'T':
					printf("Setting Kitchen Temperature.\n");
					break;
				case 'L':
					printf("Turning on bright task Lighting.\n");
					break;
				default :
				    printf("Command is not defind for other rooms.\n");	
			}
		break;		
	}
	
	return 0;
}
