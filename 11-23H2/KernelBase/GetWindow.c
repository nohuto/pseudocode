/*
 * XREFs of GetWindow @ 0x1801A24C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __stdcall GetWindow(HWND hWnd, UINT uCmd)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
