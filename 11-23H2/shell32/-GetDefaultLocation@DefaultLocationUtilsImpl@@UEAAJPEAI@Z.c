/*
 * XREFs of ?GetDefaultLocation@DefaultLocationUtilsImpl@@UEAAJPEAI@Z @ 0x1804E31B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ @ 0x18002485C (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@FileExplorer@Shell@Internal@Wind.c)
 */

__int64 __fastcall DefaultLocationUtilsImpl::GetDefaultLocation(DefaultLocationUtilsImpl *this, unsigned int *a2)
{
  *a2 = GetFileExplorerDefaultNavigationTarget();
  return 0LL;
}
