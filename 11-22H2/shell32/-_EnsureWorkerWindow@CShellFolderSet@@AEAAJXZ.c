/*
 * XREFs of ?_EnsureWorkerWindow@CShellFolderSet@@AEAAJXZ @ 0x180040C9C
 * Callers:
 *     ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x180040BB0 (-Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEF.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFolderSet::_EnsureWorkerWindow(CShellFolderSet *this)
{
  if ( !*((_QWORD *)this + 15) )
    *((_QWORD *)this + 15) = SHCreateWorkerWindowW(CShellFolderSet::s_WndProc, -3LL, 0LL);
  return *((_QWORD *)this + 15) == 0LL ? 0x80004005 : 0;
}
