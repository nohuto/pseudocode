/*
 * XREFs of EnableScrollBar @ 0x180174800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnableScrollBar(HWND hWnd, UINT wSBflags, UINT wArrows)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
