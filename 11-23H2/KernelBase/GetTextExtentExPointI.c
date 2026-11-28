/*
 * XREFs of GetTextExtentExPointI @ 0x180191BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetTextExtentExPointI(
        HDC hdc,
        LPWORD lpwszString,
        int cwchString,
        int nMaxExtent,
        LPINT lpnFit,
        LPINT lpnDx,
        LPSIZE lpSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
