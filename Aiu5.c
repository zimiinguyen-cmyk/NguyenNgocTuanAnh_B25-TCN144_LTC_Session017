#include <stdio.h>
#include <string.h>

int main() {
	char str1[100], str2[100];
	
	printf("Nhap chuoi thu nhat: ");
	fgets(str1, sizeof(str1), stdin);
	
	printf("Nhap chuoi tu hai: ");
	fgets(str2, sizeof(str2), stdin);
	
	str1[strcspn(str1, "\n")] = 0;
	str2[strcspn(str2, "\n")] = 0;
	
	for (int i = 0; str1[i]; i++) {
		if(str1[i] >= 'A' && str1[i] <='Z') {
			str1[i] -= 32; 
		}
	} 
	for (int i = 0; str2[i]; i++) {
		if(str2[i] >= 'A' && str2[i] <= 'Z') {
			str2[i] += 32; 
		}
		
	} 
	if(strcmp(str1,str2) == 0){
		printf("Giong nhau\n"); 
	} else {
		printf("Khác nhau\n"); 
	} 
	return 0; 
} 
