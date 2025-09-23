# include "arraylib.h"
# include <stdio.h>


/*
This is the implementation of the functions in arraylib.h. 
Please read the comments in arraylib.h before you start working on this file.
*/

unsigned int find_all_matches(int arr[], int size, int target, int results[]){
    int occurrences=0;
    for(int i=0; i<size; i++){
        if(arr[i]==target){
            results[occurrences]=i;
            occurrences++;
        }
    }

    return occurrences;

    
}

unsigned int sum_positives(int arr[], int size){
    int val=0; //init incrementor
    for(int i=0; i<size; i++){
        if(arr[i]>0){ //only check positive numbers
            val+=arr[i]; //add pos number to incrementor
        }
    }
    return val;
}

bool contains_prime(unsigned int arr[], int size){
    // TODO: implement this function
    return false;
}

bool is_reverse_sorted(int arr[], int size){
    // TODO: implement this function
    return false;
}

int find_max(int arr[], int size){
    // TODO: implement this function
    return 0;
}

int strlenm(char arr[], int max_length){
    // TODO: implement this function
    return 0;
}

unsigned int strcnt(char arr[]){
    // TODO: implement this function
    return 0;
}

int strfind(char arr[], char target){ 
    // TODO: implement this function
    return 0;
}

