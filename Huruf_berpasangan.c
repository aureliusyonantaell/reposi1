/* Program: Couple_Nama.c
 * Deskripsi: Mencari huruf berpasangan
 * Nama: Aurelius Yonanta Sembiring
 * Tanggal/versi: 11 November 2026
 * Compiler: GCC/G++
 */

#include <stdio.h>

int main() {
	/* Kamus data */
	char X1[10] = "JTKPolban";
	char X2[2];
	int x = 0;

	/* Algoritma */
	for(int i = 0; i < 2; i++){
	    scanf(" %c", &X2[i]);
	}
	
	for(int i = 0; i < 10; i++){
	    if(X1[i] == X2[0] || X1[i] == (X2[0] + 32) || X1[i] == (X2[0] - 32)){
	        if(X1[i - 1] == X2[1] || X1[i - 1] == (X2[1] + 32) || X1[i - 1] == (X2[1] - 32)) {
	            x = 1;
	            break;
	        }
	    }
	}
	if(x == 1){
	    printf("ada");
	} else {
	    printf("tidak ada");
	}


	return 0;
}
