/*
 * XREFs of GetWindowWord @ 0x180176120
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
