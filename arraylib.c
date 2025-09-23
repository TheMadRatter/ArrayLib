# include "arraylib.h"
# include <stdio.h>


/*
This is the implementation of the functions in arraylib.h. 
Please read the comments in arraylib.h before you start working on this file.
*/

unsigned int find_all_matches(int arr[], int size, int target, int results[]){ //return number of things in arr matching target
    int occurrences=0; //initialize accumulator
    for(int i=0; i<size; i++){
        if(arr[i]==target){ //check target
            results[occurrences]=i; //add index to array
            occurrences++; //increment accumulator
        }
    }

    return occurrences; 

    
}

unsigned int sum_positives(int arr[], int size){ //returns sum of all positive numbers in arr
    int val=0; //init incrementor
    for(int i=0; i<size; i++){
        if(arr[i]>0){ //only check positive numbers
            val+=arr[i]; //add pos number to incrementor
        }
    }
    return val;
}

bool isPrime(unsigned int num){ //returns whether or not a number is prime
    if(num==1 || num==0){
        return false;
    }
    for(int i=2; i<=num/2; i++){ //only need to check first half because minimum quotient is 2
        if(num%i==0){ //check if divides
            return false;
        }
    }
    return true;
}

bool contains_prime(unsigned int arr[], int size){ //returns whether or not arr has a prime number
    for(int i=0; i<size; i++){ //run through each number in array
        if(isPrime(arr[i])){ //check if it's prime
            return true;
        }
    }
    return false;
}



bool is_reverse_sorted(int arr[], int size){//returns whether or not list is in descending order
    if(arr==NULL){
        return true;
    }
    int lastValue=arr[0]; //initialize the first checker
    for(int i=0; i<size; i++){
        if(arr[i]>lastValue){ //check if the current two are descending
            return false;
        }
        lastValue=arr[i]; //update the checker
    }
    return true; //passed all the descending tests
}

int find_max(int arr[], int size){//returns max value in arr
    if(arr==NULL){
        return 0;
    }
    int maxValue=arr[0]; //initialize the first checker
    for(int i=0; i<size; i++){
        if(arr[i]>maxValue){ //if a number is bigger than the max value, return that one instead
            maxValue=arr[i];
        }
    }

    return maxValue;


    return 0;
}

int strlenm(char arr[], int max_length){ //returns length of str, -1 if it's over max length
    int length=0; //init accumulator
    while(length<=max_length){
        if(arr[length]=='\0'){ //end if hit terminator
            if(length<=max_length){ //check for max_length restriction
                return length;
            }
            return -1;
        }
        length+=1;
    }
    if(length==max_length){ //this should only happen if max_length is 0, but I might as well be safe in case something else sneaks past.
        return length;
    }
    return -1; //max length restriction exceeded
}

bool checkIfSeperatorToken(char target){ //checks if a character is considered a seperator token
    char seperatorTokens[4]={' ', '\t', '\n', '-'}; //the seperator tokens
    for(int i=0; i<4; i++){
        if(target==seperatorTokens[i]){ //checks if the target is one
            return true;
        }
    }
    return false;
}

unsigned int strcnt(char arr[]){ //counts the number of words in a string (seperated by seperator tokens)
    int words=0; //init accumulator
    int currentIndex=0;
    bool onSpace=true;
    while(arr[currentIndex]!='\0'){ //end if hit terminator
        if(checkIfSeperatorToken(arr[currentIndex])){ //if the current index is a seperator token
            onSpace=true; //then the current character is a seperator
        }
        else{
            if(onSpace){
                words+=1; //if it's not, then we have a new word if we were previously on a space
            }
            onSpace=false;
        }
        currentIndex++;
    }
    return words;
    
}

int strfind(char arr[], char target){ //find target char in array, return index where we found it
    int currentIndex=0;
    while(arr[currentIndex]!='\0'){ //end on terminator
        if(arr[currentIndex]==target){
            return currentIndex; //end if hit the target
        }
        currentIndex++;
    }
    if(target=='\0'){ //fixing this one insane edge case. Who would do such a thing.
        return currentIndex;
    }
    return -1; //if it wasn't there, return -1
}

