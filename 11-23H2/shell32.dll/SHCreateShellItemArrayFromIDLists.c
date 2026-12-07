/*
 * XREFs of SHCreateShellItemArrayFromIDLists
 * Callers:
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
// attributes: thunk
HRESULT __stdcall SHCreateShellItemArrayFromIDLists(UINT cidl, LPCITEMIDLIST *rgpidl, IShellItemArray **ppsiItemArray)
{
  return STORAGE_SHCreateShellItemArrayFromIDLists(*(__int64 *)&cidl, (__int64)rgpidl, (__int64)ppsiItemArray);
}
