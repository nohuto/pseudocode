/*
 * XREFs of ShowScrollBar @ 0x180177A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ShowScrollBar(HWND hWnd, int wBar, BOOL bShow)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
