/*
 * XREFs of GetTextExtentExPointW @ 0x180164500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetTextExtentExPointW(
        HDC hdc,
        LPCWSTR lpszString,
        int cchString,
        int nMaxExtent,
        LPINT lpnFit,
        LPINT lpnDx,
        LPSIZE lpSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
