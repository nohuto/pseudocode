/*
 * XREFs of GetRegionData @ 0x180191A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetRegionData(HRGN hrgn, DWORD nCount, LPRGNDATA lpRgnData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
