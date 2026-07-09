class Solution {
public:
    int maxArea(vector<int>& height) {
        int* h = height.data();          
        int left = 0, right = (int)height.size() - 1;
        int best = 0;
        
        while (left < right) {
            int hl = h[left];
            int hr = h[right];
            int width = right - left;
            
            if (hl < hr) {
                int area = hl * width;
                if (area > best) best = area;
                left++;
            } else {
                int area = hr * width;
                if (area > best) best = area;
                right--;
            }
        }
        
        return best;
    }
};