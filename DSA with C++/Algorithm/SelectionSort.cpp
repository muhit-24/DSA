#include<bits/stdc++.h>
using namespace std;

void selectionsort(int arr[], int n){
    for(int i=0; i<n-1; i++){
        int smallest=i;
        for(int j=i+1; j<n; j++){
            if(arr[j] < arr[smallest]){
                smallest = j;
            }
        }
        swap(arr[i], arr[smallest]);
    }
}

void printarray(int arr[], int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main(){
    int n = 5;
    int arr[] = {2, 3, 5, 4, 1};

    selectionsort(arr, n);
    printarray(arr, n);

    return 0;
}