#include <iostream>
#include <vector>
int binarySearch(std::vector<int>& nums, int target){
    // TO DO
    int left = 0;
    int right = nums.size() - 1;    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] == target) {
            return mid;
        } else if (nums[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;

}

int main() {
    std::cout << "Test example " << std::endl;
    std::vector<int> nums {2,4,6,7,8,10};
    int target = 8;
    std::cout << "The index is: " << binarySearch(nums, target) << std::endl;
}