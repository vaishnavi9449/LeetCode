
class Solution {
public:
    unordered_map<int, int> mp;
    int postIndex;
    TreeNode* solve(vector<int>& inorder, vector<int>& postorder,
                    int start, int end) {
        // Base condition
        if (start > end) {
            return NULL;
        }
        // Last element of postorder is the root
        int rootValue = postorder[postIndex--];
        TreeNode* root = new TreeNode(rootValue);
        // Find root position in inorder
        int index = mp[rootValue];
        // Build right subtree first
        root->right = solve(inorder, postorder, index + 1, end);
        // Build left subtree
        root->left = solve(inorder, postorder, start, index - 1);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n = inorder.size();
        // Store inorder values and their indices
        for (int i = 0; i < n; i++) {
            mp[inorder[i]] = i;
        }
        postIndex = n - 1;
        return solve(inorder, postorder, 0, n - 1);
    }
};
