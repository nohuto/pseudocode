/*
 * XREFs of ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z
 * Callers:
 *     ?FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z
 * Callees:
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CIDLTree::RemoveData(CIDLNode **this, ITEMIDLIST *a2)
{
  CIDLNode *v3; // [rsp+30h] [rbp-18h] BYREF

  if ( (int)CIDLNode::GetNode(this, 0, a2, (CIDLNode ***)&v3, 0LL) < 0 )
  {
    return 2147549183LL;
  }
  else
  {
    return CIDLNode::_RemoveData(v3);
  }
}
