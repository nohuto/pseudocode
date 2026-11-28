/*
 * XREFs of SetScrollPos @ 0x180173E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SetScrollPos(HWND hWnd, int nBar, int nPos, BOOL bRedraw)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
