/*
 * XREFs of GetRegionData @ 0x1801643B0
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
