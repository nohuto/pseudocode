/*
 * XREFs of SetPropW @ 0x1801A4DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetPropW(HWND hWnd, LPCWSTR lpString, HANDLE hData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
