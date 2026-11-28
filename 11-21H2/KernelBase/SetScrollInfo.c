/*
 * XREFs of SetScrollInfo @ 0x1801775A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SetScrollInfo(HWND hwnd, int nBar, LPCSCROLLINFO lpsi, BOOL redraw)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
