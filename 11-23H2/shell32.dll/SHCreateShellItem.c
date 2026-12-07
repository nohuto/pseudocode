/*
 * XREFs of SHCreateShellItem
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList
 *     SHCreateItemWithParent
 */

HRESULT __stdcall SHCreateShellItem(
        LPCITEMIDLIST pidlParent,
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        IShellItem **ppsi)
{
  if ( pidlParent || psfParent )
  {
    return SHCreateItemWithParent(
             pidlParent,
             psfParent,
             pidl,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)ppsi);
  }
  else
  {
    return SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppsi);
  }
}
