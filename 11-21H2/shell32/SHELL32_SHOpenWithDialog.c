/*
 * XREFs of SHELL32_SHOpenWithDialog @ 0x1803150D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHELL32_SHOpenWithDialog(HWND hwndParent, const OPENASINFO *poainfo)
{
  return SHOpenWithDialog(hwndParent, poainfo);
}
