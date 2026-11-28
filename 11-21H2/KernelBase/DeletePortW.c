/*
 * XREFs of DeletePortW @ 0x18017C500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall DeletePortW(LPWSTR pName, HWND hWnd, LPWSTR pPortName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
