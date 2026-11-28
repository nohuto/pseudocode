/*
 * XREFs of RedrawWindow @ 0x1801A4580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall RedrawWindow(HWND hWnd, const RECT *lprcUpdate, HRGN hrgnUpdate, UINT flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
