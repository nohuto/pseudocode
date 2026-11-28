/*
 * XREFs of ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x18032B9FC
 * Callers:
 *     ?FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18032D0B0 (-FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z @ 0x1804C0398 (-_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18032E24C (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x180332334 (-_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z.c)
 */

__int64 __fastcall CIDLTree::AddData(CIDLNode *a1, __int64 a2, const struct _ITEMIDLIST_RELATIVE *a3, __int64 a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  struct CIDLNode *v8; // [rsp+30h] [rbp-18h] BYREF

  v5 = -2147418113;
  if ( (int)CIDLNode::GetNode(a1, 1, a3, &v8, 0LL) >= 0 )
    return (unsigned int)CIDLNode::_AddData(v8, v6, a4);
  return v5;
}
