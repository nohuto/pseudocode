/*
 * XREFs of SetWindowLongPtrW @ 0x180177870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG_PTR __stdcall SetWindowLongPtrW(HWND hWnd, int nIndex, LONG_PTR dwNewLong)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
