/*
 * XREFs of UpdateWindow @ 0x1801A1200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UpdateWindow(HWND hWnd)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
