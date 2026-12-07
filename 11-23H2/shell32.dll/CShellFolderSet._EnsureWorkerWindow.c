/*
 * XREFs of ?_EnsureWorkerWindow@CShellFolderSet@@AEAAJXZ
 * Callers:
 *     ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFolderSet::_EnsureWorkerWindow(CShellFolderSet *this)
{
  if ( !*((_QWORD *)this + 15) )
  {
    *((_QWORD *)this + 15) = SHCreateWorkerWindowW(
                               (__int64)CShellFolderSet::s_WndProc,
                               -3LL,
                               0LL,
                               0LL,
                               0LL,
                               (__int64)this);
  }
  return *((_QWORD *)this + 15) == 0LL ? 0x80004005 : 0;
}
