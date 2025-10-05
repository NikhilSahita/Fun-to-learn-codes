#include <stdio.h>
void swap(int *p, int *q){
	int t;
	t = (*p);
	(*p) = (*q);
	(*q) = t;
	return;
}
void printarr(int *arr, int len){
	int i = 0;
	while(i < len){
		printf("%d ", arr[i]);
		i++;
	}
	putchar('\n');
	return;
}
void permu(int *arr, int len, int *p, int i){
	int j = 0;
	if(i == 1){
		printarr(arr, len);
		return;
	}
	while(j < i){
		swap(&p[j], &p[0]);
		permu(arr, len, p + 1, i - 1);
		swap(&p[j], &p[0]);
		j++;
	}
	return;
}
int main(){
	int arr[5] = {1, 2, 3, 4, 5};
	permu(arr, 5, arr, 5);
	return 0;
}
