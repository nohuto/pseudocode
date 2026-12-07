/*
 * XREFs of SHCreateShellItemArrayFromShellItem
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateShellItemArrayFromShellItem(IShellItem *psi, const IID *const riid, void **ppv)
{
  return STORAGE_SHCreateShellItemArrayFromShellItem((__int64)psi, (__int64)riid, (__int64)ppv);
}
