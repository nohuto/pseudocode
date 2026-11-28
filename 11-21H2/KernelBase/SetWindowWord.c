/*
 * XREFs of SetWindowWord @ 0x1801779C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

WORD __stdcall SetWindowWord(HWND hWnd, int nIndex, WORD wNewWord)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
