#include <iostream>
using namespace std;

void selection_sort(int A[], int n){
    int i, j, min, temp;

    for(i = 0; i <= n - 2; i++){
        min = i;

        for(j = i + 1; j < n; j++){
            if(A[j] < A[min]){
                min = j;
            }
        }

        temp = A[i];
        A[i] = A[min];
        A[min] = temp;

        cout << "Pass no:" << i + 1 << endl;
        for(int k = 0; k < n; k++){
            cout << A[k] << " ";
        }
        cout << endl;
    }

    cout << "After sorting:";
    for(i = 0; i < n; i++){
        cout << A[i] << " ";
    }
    cout << endl;
}

int main(){
    int n, i;
    cout << "Enter the size of the array:";
    cin >> n;

    int arr[n];

    cout << "Enter the elements of array:";
    for(i = 0; i < n; i++){
        cin >> arr[i];
    }

    cout << "Before sorting:";
    for(i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    selection_sort(arr, n);
    return 0;
}
