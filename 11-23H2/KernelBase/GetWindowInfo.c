/*
 * XREFs of GetWindowInfo @ 0x1801A3870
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
