/*
 * XREFs of GetWindowWord @ 0x1801A39C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

WORD __stdcall GetWindowWord(HWND hWnd, int nIndex)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
