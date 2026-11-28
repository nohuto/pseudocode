/*
 * XREFs of SetClassLongPtrW @ 0x1801A49D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG_PTR __stdcall SetClassLongPtrW(HWND hWnd, int nIndex, LONG_PTR dwNewLong)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
