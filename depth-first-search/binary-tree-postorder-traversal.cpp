/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void post(TreeNode* root, vector<int>& ans) {
        if (root == nullptr) return;       // base case: return nothing is fine here (void)
        post(root->left, ans);             // 1. left
        post(root->right, ans);            // 2. right
        ans.push_back(root->val);          // 3. root (store instead of print)
    }

    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> ans;
        post(root, ans);                   // ans is passed by reference, so it gets filled
        return ans;
    }
};