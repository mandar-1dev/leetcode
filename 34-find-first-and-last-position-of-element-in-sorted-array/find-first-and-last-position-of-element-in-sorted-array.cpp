class Solution {
public:
    int last(vector<int>& nums, int target){
        int start =0;
        int end = nums.size()-1;
        int res= -1;

        while(start<= end){
            int mid = start + (end - start)/ 2;
            if(nums[mid] == target){
                res = mid;
                start = mid+1;
            }
            else if(target>nums[mid]) start = mid+1;
            else end = mid -1;
        }
        return res;
    }

    int first(vector<int>& nums, int target){
        int start =0;
        int end = nums.size()-1;
        int res= -1;

        while(start<= end){
            int mid = start + (end - start)/ 2;
            if(nums[mid] == target){
                res = mid;
                end = mid-1;
            }
            else if(target>nums[mid]) start = mid+1;
            else end = mid -1;
        }
        return res;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        int firstPos = first(nums, target);
        if (firstPos == -1) return {-1, -1};
        int lastPos = last(nums, target);
        return {firstPos, lastPos};
    }
};
