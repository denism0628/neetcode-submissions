class Solution {
public:
    int search(vector<int>& nums, int target) {
        int st=0;
        int dr=nums.size()-1;
        while(st<=dr){
            int mij=(st+dr)/2;
            if(nums[mij]==target)
                return mij;
            else if(nums[mij]<target)
                    st=mij+1;
            else dr=mij-1;;
        }
        return -1;
    }
};
