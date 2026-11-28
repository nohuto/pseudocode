/*
 * XREFs of GetWindowInfo @ 0x180175FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetWindowInfo(HWND hwnd, PWINDOWINFO pwi)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
