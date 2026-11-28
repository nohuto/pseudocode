/*
 * XREFs of GetWindowLongPtrW @ 0x1801A38D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG_PTR __stdcall GetWindowLongPtrW(HWND hWnd, int nIndex)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
