/*
 * XREFs of SetLayeredWindowAttributes @ 0x180177390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetLayeredWindowAttributes(HWND hwnd, COLORREF crKey, BYTE bAlpha, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
