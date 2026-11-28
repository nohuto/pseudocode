/*
 * XREFs of GetClassLongW @ 0x180174E00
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
