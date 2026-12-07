/*
 * XREFs of ?GetDefaultLocation@DefaultLocationUtilsImpl@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ
 */

__int64 __fastcall DefaultLocationUtilsImpl::GetDefaultLocation(
        DefaultLocationUtilsImpl *this,
        unsigned int *a2,
        __int64 a3,
        int *a4)
{
  *a2 = GetFileExplorerDefaultNavigationTarget((__int64)this, (__int64)a2, a3, a4);
  return 0LL;
}
