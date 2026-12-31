class Solution {
public:
    int majorityElement(vector<int>& nums) {


     int n=nums.size();
     int majority_element=nums[0];
     int count=0;


     for(int i=0;i<n;i++)
     {
        if(nums[i]==majority_element)
        {
            count++;
        }
        else
        {
            count--;

            if(count==0)
            {
                majority_element=nums[i];
                count++;
            }
        }

        
     }

     return majority_element;


    }
};