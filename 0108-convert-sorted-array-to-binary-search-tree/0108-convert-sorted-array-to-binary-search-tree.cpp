
class Solution {
public:
    TreeNode* solve(vector<int>& nums, int start, int end) {
        // Base condition
        if (start > end) {
            return NULL;
        }
        // Find middle element
        int mid = start + (end - start) / 2;

        // Middle element becomes root
        TreeNode* root = new TreeNode(nums[mid]);

        // Build left subtree
        root->left = solve(nums, start, mid - 1);

        // Build right subtree
        root->right = solve(nums, mid + 1, end);
        return root;
    }
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return solve(nums, 0, nums.size() - 1);
    }
};
