class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int zero_count=0;
        int total=1;
        vector<int>result;
        for(int i=0;i<nums.size();i++){
            if(nums[i]!=0){
                total*=nums[i];
            }else{
                zero_count++;
            }
        }
        for(int i=0;i<nums.size();i++){
            if(zero_count==0){
                result.push_back(total/nums[i]);
            }
            else if(zero_count==1){
                if(nums[i]!=0){
                    result.push_back(0);
                }else{
                    result.push_back(total);
                }
            }else{
                result.push_back(0);
            }
    }return result;
        }
};
