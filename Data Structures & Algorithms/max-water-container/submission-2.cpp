class Solution {
public:
    int maxArea(vector<int>& heights) {
        int res = 0;
        int l = 0;
        int r = heights.size() - 1;

        while(l < r)
        {
            int left_height = heights[l];
            int right_height = heights[r];
            int curr_height = min(heights[l], heights[r]);
            res = max(res, curr_height * (r - l));

            if(left_height < right_height) {l++; continue;}
            if(left_height > right_height) {r--; continue;}
            if(left_height == right_height) {r--; l++;}
        }

        return res;
    }
};
