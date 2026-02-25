#include <iostream>
using namespace std;

void problem1(int arr[]){
    
    int *ptr2 = &arr[1];
    int *ptr4 = &arr[3];
    int temp = *ptr2;
    *ptr2 = *ptr4;
    *ptr4 = temp;
}
int problem2(int a, int b){
    int *ptra , *ptrb;
    ptra = &a;
    ptrb = &b;
    return (*ptra + *ptrb);
}
void problem3(int arr[], int size){
    int* ptr_start = &arr[0];
    int* ptr_end = &arr[size -1];

    while (ptr_start < ptr_end){
        int temp = *ptr_start;
        *ptr_start = *ptr_end;
        *ptr_end = temp;
        ptr_start++;
        --ptr_end;
}
}
void swapNumbers(int* a, int* b){
    cout << "Original value of a: " << *a << "| Original value of b: " << *b << endl;
    int temp = *a;
    *a = *b;
    *b = temp;
    cout << "New value of a: " << *a << "| New value of b: " << *b << endl;
}

int main(){
    int arr[]= {1,2,3,4,5};
    cout << "Original problem 1:  " << arr[0] << "  " <<arr[1]<< "  " <<arr[2]<< "  " <<arr[3]<< "  " <<arr[4] << endl;
    problem1(arr);
    cout << "New problem 1:  " << arr[0]<< "  " <<arr[1]<< "  " <<arr[2]<< "  " <<arr[3]<< "  " <<arr[4] << endl;
    int z = problem2(6,8);
    cout << "Problem 2" << endl;
    cout << "Sum of two numbers " << z << endl;
    int arr3[] = {15,23,435,12,65,7,1};
    cout << "Original problem 3:  " << arr3[0]<< "  " <<arr3[1]<< "  " <<arr3[2]<< "  " <<arr3[3]<< "  " <<arr3[4]<< "  "<<arr3[5]<< "  "<<arr3[6] << endl;
    problem3(arr3 ,7);
    cout << "New problem 3:  " << arr3[0]<< "  " <<arr3[1]<< "  " <<arr3[2]<< "  " <<arr3[3]<< "  " <<arr3[4]<< "  "<<arr3[5]<< "  "<<arr3[6] << endl;
    int x = 2 , y = 4;
    swapNumbers(&x,&y);
    return 0;
}