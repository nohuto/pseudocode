/*
 * XREFs of SetWindowTextA @ 0x1801A5230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetWindowTextA(HWND hWnd, LPCSTR lpString)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
