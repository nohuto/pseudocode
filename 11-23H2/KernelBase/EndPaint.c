/*
 * XREFs of EndPaint @ 0x1801A2100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EndPaint(HWND hWnd, const PAINTSTRUCT *lpPaint)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
