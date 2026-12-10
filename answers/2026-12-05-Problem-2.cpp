int maxDeviceDepth(DeviceNode* root)
{
  if (root == nullptr) return 0;
  return 1+max(maxDeviceDepth(root->left), maxDeviceDepth(root->right));
}
