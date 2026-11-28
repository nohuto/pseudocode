/*
 * XREFs of ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x1802DF7D0
 * Callers:
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x1802E16F8 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x1802D888C (--_GCIDLTree@@QEAAPEAXI@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1802DDD38 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 */

__int64 __fastcall CExplorerBrowser::WalkComplete(CExplorerBrowser *this)
{
  CIDLTree *v2; // rcx
  LPVOID *v3; // rcx

  v2 = (CIDLTree *)*((_QWORD *)this + 50);
  if ( v2 )
  {
    CIDLTree::RemoveData(v2, 0LL);
    v3 = (LPVOID *)*((_QWORD *)this + 50);
    if ( v3 )
      CIDLTree::`scalar deleting destructor'(v3);
    *((_QWORD *)this + 50) = 0LL;
  }
  return 0LL;
}
