/*
 * XREFs of SHCreateShellItemArrayFromShellItem @ 0x18006CF10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateShellItemArrayFromShellItem(IShellItem *psi, const IID *const riid, void **ppv)
{
  return STORAGE_SHCreateShellItemArrayFromShellItem(psi, riid, ppv);
}
