// 33. Search in Rotated Sorted Array

// There is an integer array nums sorted in ascending order (with distinct values).

// Prior to being passed to your function, nums is possibly left rotated at an unknown index k (1 <= k < nums.length) such that the resulting array is [nums[k], nums[k+1], ..., nums[n-1], nums[0], nums[1], ..., nums[k-1]] (0-indexed). For example, [0,1,2,4,5,6,7] might be left rotated by 3 indices and become [4,5,6,7,0,1,2].

// Given the array nums after the possible rotation and an integer target, return the index of target if it is in nums, or -1 if it is not in nums.

// You must write an algorithm with O(log n) runtime complexity.

// Constraints:

// 1 <= nums.length <= 5000
// -104 <= nums[i] <= 104
// All values of nums are unique.
// nums is an ascending array that is possibly rotated.
// -104 <= target <= 104

#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;

int search(vector<int> &arr, int tar){
    int st = 0, end = arr.size()-1;

    while(st <= end){
        int mid = st + (end-st)/2;
        if(arr[mid] == tar){
            return mid;
        }
        if(arr[st] <= arr[mid]){
            if(arr[st] <= tar && tar <= arr[mid]){
                end = mid-1;
            }else{
                st = mid+1;
            }
        }else{
            if(arr[mid] <= tar && tar <= arr[end]){
                st = mid+1;
            }else{
                end = mid-1;
            }
        }
    }
    return -1;
}

int main(){
    vector<int> arr = {3,4,5,6,7,0,1,2};
     int tar = 0;

    cout<< search(arr, tar)<< endl;

    return 0;

}