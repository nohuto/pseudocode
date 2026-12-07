/*
 * XREFs of SHELL32_SHOpenWithDialog
 * Callers:
 *     <none>
 * Callees:
 *     SHOpenWithDialog
 */

// attributes: thunk
HRESULT __stdcall SHELL32_SHOpenWithDialog(HWND hwndParent, const OPENASINFO *poainfo)
{
  return SHOpenWithDialog(hwndParent, poainfo);
}
