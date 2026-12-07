/*
 * XREFs of ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z
 * Callers:
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z
 *     ?FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CIDLTree::AddData(CIDLNode **a1, __int64 a2, ITEMIDLIST *a3, __int64 a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  struct CIDLNode *v8; // [rsp+30h] [rbp-18h] BYREF

  v5 = -2147418113;
  if ( (int)CIDLNode::GetNode(a1, 1, a3, (CIDLNode ***)&v8, 0LL) >= 0 )
  {
    return (unsigned int)CIDLNode::_AddData((__int64)v8, v6, a4);
  }
  return v5;
}
