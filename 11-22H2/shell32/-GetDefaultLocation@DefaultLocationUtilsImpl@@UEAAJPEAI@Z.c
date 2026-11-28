/*
 * XREFs of ?GetDefaultLocation@DefaultLocationUtilsImpl@@UEAAJPEAI@Z @ 0x1804E3840
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ @ 0x180031760 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@FileExplorer@Shell@Internal@Wind.c)
 */

__int64 __fastcall DefaultLocationUtilsImpl::GetDefaultLocation(DefaultLocationUtilsImpl *this, unsigned int *a2)
{
  *a2 = GetFileExplorerDefaultNavigationTarget((__int64)this, (__int64)a2);
  return 0LL;
}
