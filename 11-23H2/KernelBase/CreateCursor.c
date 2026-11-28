/*
 * XREFs of CreateCursor @ 0x1801A1950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HCURSOR __stdcall CreateCursor(
        HINSTANCE hInst,
        int xHotSpot,
        int yHotSpot,
        int nWidth,
        int nHeight,
        const void *pvANDPlane,
        const void *pvXORPlane)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
