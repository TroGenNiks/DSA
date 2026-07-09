/**
 * @param {number[]} height
 * @return {number}
 */
var maxArea = function(height) {
    let left = 0, right = height.length - 1;
    let best = 0;
    
    while (left < right) {
        const h = Math.min(height[left], height[right]);
        const width = right - left;
        best = Math.max(best, h * width);
        
        if (height[left] < height[right]) {
            left++;
        } else {
            right--;
        }
    }
    
    return best;
};