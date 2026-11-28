/*
 * XREFs of SetClassLongPtrW @ 0x180177100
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
