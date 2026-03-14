
/*

Name: Byron Cholo

This program sorts and array which elements are alphabeical elements 
instead of integers values
*/

#include <iostream>
#include <string>
#include <vector>
#include "InsertionSort.h"

//using namespace std;


// insertion sort algorithm for sorting numbers
// It is used to order N random number from 1 to 10 000 000 in the second question.
void insertionSortNumbers(vector<int>& arr) {
    int n = arr.size();
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

// Enhanced insertion sort algorithm that takes a string array
void insertionSort(string arr[], int n) {
    for (int i = 1; i < n; i++) {
        string key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int main(){
    // array string input
    string arr[] = {"K", "z", "C", "D", "E"};
    int n = sizeof(arr) / sizeof(arr[0]);
    // Print unsorted array
    printf("Original array: \n");
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    printf("\n");
    insertionSort(arr, n);
    // Sorted Array
    printf("Sorted array: \n");
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    printf("\n");

}


