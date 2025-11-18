#include<stdio.h>

void findvalue(int *arr, int *n){
    printf("Nhap so phan tu: ");
    scanf("%d", n);

    for(int i = 0; i < *n; i++){
        printf("arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
}

void countEvenOdd(int *arr, int n, int *even, int *odd){
    for(int i = 0; i < n; i++){
        if(arr[i] % 2 == 0){
            (*even)++;
        } else {
            (*odd)++;
        }
    }
}

int main(){
    int arr[100];
    int n;
    int even = 0;
    int odd = 0;
    findvalue(arr, &n);
    countEvenOdd(arr, n, &even, &odd);

    printf("Mang co %d so chan, %d so le", even, odd);

    return 0;
}
