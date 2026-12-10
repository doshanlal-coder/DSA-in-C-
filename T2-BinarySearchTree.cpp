////                        BINARY SEARCH TREE                    ////



//Searching in BST     O(log2 N)
// #include <bits/stdc++.h>
// using namespace std;

// struct TreeNode {
//     int data;
//     TreeNode *left;
//     TreeNode *right;
//     TreeNode(int data){
//         this->data = data;
//         left = right = nullptr;

//     }
// };
        

// class Solution {	
// public:	
//     TreeNode* searchBST(TreeNode* root, int val) {
//     	//your code goes here
//         if(root->data == val) return root;
//         else if(root->data < val){
//             searchBST(root->right, val);
//         }
//         else if(root->data > val){
//             searchBST(root->left, val);
//         }
//     }
// };

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

///                FLOOR AND CEIL IN BST
#include <bits/stdc++.h>
using namespace std;
struct TreeNode{
    int data;
    TreeNode *left, *right;
    TreeNode(int data){
        this->data = data;
        left = right = nullptr;
    }
};
class Solution{	
	public:
		vector<int> floorCeilOfBST(TreeNode* root,int key){
			//your code goes here
            vector <int> v;

            //finding Floor
            
		}
};