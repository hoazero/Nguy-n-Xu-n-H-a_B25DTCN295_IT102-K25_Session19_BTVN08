#include <stdio.h>
#include <math.h>

void inputData(int *arr, int *n){
	for(int i = 0; i < *n; i++){
		printf("Arr[%d] = ", i);
		scanf("%d", arr + i);
	}
}

void outputDataEven(int *arr, int *n){
	for(int i = 0; i < *n; i++){
		if(*(arr + i) % 2 == 0){
			printf("%d ", *(arr + i));
		}
	}
}

void outputDataPrime(int *arr, int n){
	for(int i = 0; i < n; i++){
		int isPrime = 1;
	    int x = *(arr + i);
	    
	    if(x < 2){
	    	isPrime = 0;
		}else{
			for(int j = 2; j <= sqrt(x); j++){
				if(x % j == 0){
					isPrime = 0;
					break;
				}
			}
		}
		if(isPrime == 1){
			printf("%d ", x);
		}
	}	
}

void reverseArr(int *arr, int n){
	
	int start = 0, end = n - 1;
	while (start < end){
		int temp = *(arr + start);
		*(arr + start) = *(arr + end);
		*(arr + end) = temp;
		
		start++;
		end--;
		
	}
	
}

void sapXepGiamArr(int *arr, int n){
	
	for(int i = 0; i < n - 1; i++){
		int max = i;
		for(int j = i + 1; j < n; j++){
			if(*(arr + j) > *(arr + max)){
				max = j;
			}
		}
		int temp = *(arr + i);
		*(arr + i) = *(arr + max);
		*(arr + max) = temp;
		
	}
}

void sapXepTangArr(int *arr, int n){
	
	for(int i = 0; i < n - 1; i++){
		int min = i;
		for(int j = i + 1; j < n; j++){
			if(*(arr + j) < *(arr + min)){
				min = j;
			}
		}
		int temp = *(arr + i);
		*(arr + i) = *(arr + min);
		*(arr + min) = temp;
		
	}
}

void searchArr(int *arr, int n){
	int x, found = 0;
	printf("nhap gia tri can tim \n");
	scanf("%d", &x);
	
	for(int i = 0; i < n; i++){
		if(*(arr + i) == x){
			printf("tim thay %d tai vi tri %d\n", x, i);
			found = 1;
		}
	}
	if(found == 0){
		printf("khong tim thay %d trong mang\n", x);
	}
}

int main(){
	int arr[100];
	int n = 0;
	int choice;
	
	do{
		printf("\n====================MENU====================\n");
		printf("1. nhap vao so phan tu va tung phan tu\n");
		printf("2. in ra phan tu la so chan\n");
		printf("3. in ra cac phan tu la so nguyen to\n");
		printf("4. dao nguoc mang\n");
		printf("5. sap xep mang\n");
		printf("6. nhap vao mot phan tu va tim kiem phan tu trong msng\n");
		printf("7. thoat\n");
		printf("============================================\n");
		printf("moi nhap lua chon cua ban ");
		scanf("%d", &choice);
		switch(choice){
			case 1:{
				printf("nhap so phan tu mang\n");
				scanf("%d", &n);
				inputData(arr, &n);
				break;
			}
			case 2:{
				printf("phan tu chan trong mang la\n");
				outputDataEven(arr, &n);
				break;
			}
			case 3:{
				printf("so nguyen to trong mang la\n");
				outputDataPrime(arr, n);
				break;
			}
			case 4:{
				int start = 0, end = n - 1;
				
				reverseArr(arr, n);
				printf("mang sau khi dao nguoc la \n");
				for(int i = 0; i < n; i++){
					printf("%d ", *(arr + i));
				}
				break;
			}
			case 5:{
				int choose;
				printf("1. Giam\n");
				printf("2. Tang\n");
				printf("moi chon \n");
				scanf("%d", &choose);
				switch (choose){
					case 1:{
						sapXepGiamArr(arr, n);
						for(int i = 0; i < n; i++){
					        printf("%d ", *(arr + i));
				        }
						break;
					}
					case 2:{
						sapXepTangArr(arr, n);
						for(int i = 0; i < n; i++){
					        printf("%d ", *(arr + i));
				        }
						break;
					}
					default:{
						printf("lua chon khong hop le\n");
						
						break;
					}
				}
				break;
			}
			case 6:{
				
				searchArr(arr, n);
				break;
			}
			case 7:{
				printf("thoat\n");
				break;
			}
			default:{
				printf("lua chon khong hop le\n");
				break;
			}
				
				
		}
		
	}while (choice != 7);
	return 0;
}
