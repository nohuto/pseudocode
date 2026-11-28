/*
 * XREFs of ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180330C18
 * Callers:
 *     ?FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18032CEA0 (-FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x1803322F0 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18032E24C (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x180334668 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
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
