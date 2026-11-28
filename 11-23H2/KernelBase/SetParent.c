/*
 * XREFs of SetParent @ 0x1801A4D20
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
