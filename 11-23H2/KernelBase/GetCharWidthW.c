/*
 * XREFs of GetCharWidthW @ 0x180191690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetCharWidthW(HDC hdc, UINT iFirst, UINT iLast, LPINT lpBuffer)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
