
class Solution {
public:
    int ans = INT_MIN;

    int solve(TreeNode* root) {
        if(root == NULL) return 0;

        int left = max(0, solve(root->left));
        int right = max(0, solve(root->right));

        int currSum = root->val + left + right;

        ans = max(ans, currSum);
        return root->val + max(left, right);
    }

    int maxPathSum(TreeNode* root) {
        solve(root);
        return ans;
    }
};
