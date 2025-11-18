#include <stdio.h>

void findvalue(int *arr, int *n){
    printf("Nhap so phan tu: ");
    scanf("%d", n);

    for(int i = 0; i < *n; i++){
        printf("arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
}

void findMax(int *arr, int n){
    int max = arr[0];

    for(int i = 1; i < n; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }

    printf("Max cua mang la: %d\n", max);
}

int main(){
    int arr[100];
    int n;

    findvalue(arr, &n);
    findMax(arr, n);

    return 0;
}
