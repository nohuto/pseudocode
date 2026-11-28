/*
 * XREFs of PtInRegion @ 0x180164740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PtInRegion(HRGN hrgn, int x, int y)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
