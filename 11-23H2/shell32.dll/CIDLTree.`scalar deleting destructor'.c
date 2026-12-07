/*
 * XREFs of ??_GCIDLTree@@QEAAPEAXI@Z
 * Callers:
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z
 * Callees:
 *     ??1CIDLNode@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

LPVOID *__fastcall CIDLTree::`scalar deleting destructor'(LPVOID *this)
{
  CIDLNode::~CIDLNode(this);
  operator delete(this);
  return this;
}
