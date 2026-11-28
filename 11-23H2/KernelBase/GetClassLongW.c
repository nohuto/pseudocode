/*
 * XREFs of GetClassLongW @ 0x1801A2670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetClassLongW(HWND hWnd, int nIndex)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
