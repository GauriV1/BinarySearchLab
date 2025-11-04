#include <iostream>
#include <vector>
int binarySearch(std::vector<int>& nums, int left, int right, int target){
    // TO DO 
    if (left > right) {
        return -1;
    }
    int mid = left + (right - left) / 2;
    if (nums[mid] == target) {
        return mid;
    } else if (nums[mid] < target) {
        return binarySearch(nums, mid + 1, right, target);
    } else {
        return binarySearch(nums, left, mid - 1, target);   
    }
}

int main() {
    std::cout << "Test example " << std::endl;
    std::vector<int> nums = {2,4,6,7,8,10};
    int target = 4;
    std::cout << "The index is: " << binarySearch(nums,0, nums.size() - 1, target) << std::endl;
}