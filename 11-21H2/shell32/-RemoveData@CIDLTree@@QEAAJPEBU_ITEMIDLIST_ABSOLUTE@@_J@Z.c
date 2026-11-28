/*
 * XREFs of ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1802DDD38
 * Callers:
 *     ?FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802D9D50 (-FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x1802DF7D0 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1802DB400 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x1802E1B54 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 */

__int64 __fastcall CIDLTree::RemoveData(CIDLTree *this, const ITEMIDLIST *a2)
{
  __int64 v2; // rdx
  CIDLNode *v4; // [rsp+30h] [rbp-18h] BYREF

  if ( (int)CIDLNode::GetNode(this, 0, a2, &v4, 0LL) < 0 )
    return 2147549183LL;
  else
    return CIDLNode::_RemoveData(v4, v2);
}
