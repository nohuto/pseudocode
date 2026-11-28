/*
 * XREFs of SetParent @ 0x180177450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __stdcall SetParent(HWND hWndChild, HWND hWndNewParent)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
