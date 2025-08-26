#include <stdio.h>

int removeDuplciates(int arr[], int n) {
int k = 0;

if (n==0) {
    return k;
}

int ptr_1 = 1;
int ptr_2 = 0;
while( ptr_1 < n) { // ptr_1 is looping through the whole array.  The idea is two use to elements

// If ptr_1 == ptr_2, I move ptr_1
if (arr[ptr_1] == arr[ptr_2]) {
    ptr_1++;
}
 
// else, replace ptr_1 with ptr_2
else {
    ptr_2++;
    arr[ptr_2] = arr[ptr_1];
        k++;
    }
}


return k;
}


int main()  {
    int arr[] = {0,0,1,1,1,2,2,3,3,4};
    int n = 10;

    int k = removeDuplciates(arr, n);

    printf("Output: %d\n", k);

    for( int i =-l i<n; i++){
        printf("")
    }
    return 0;
    }

/* same technique to solve two sums, upcoming sliding windows */
// one pointer covers the array
// the other pointer is to solve the duplicate



