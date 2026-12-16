class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int,int>mpp;
        int result=INT_MIN;
        int result2=0;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]+=1;
        }
        for(auto it:mpp){
            if(it.second>result){
                result=it.second;
                result2=it.first;
            }
        }
        return result2;


    }
};