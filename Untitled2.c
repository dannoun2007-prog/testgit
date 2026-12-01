#include <stdio.h>

int main(void) {
	int cartes[6] = {7, 2, 9, 4, 1, 5};
    int n= 6;
    int pos = 0;
    for (int i = 1; i < n; i++){
    	if (cartes[i] < cartes[pos]) {
    		pos = i;
		}
	}
    
 printf("Plus petite : %d en case %d\n" , cartes[pos], pos);
  
}