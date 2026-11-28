/*
 * XREFs of GrayStringW @ 0x180176150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GrayStringW(
        HDC hDC,
        HBRUSH hBrush,
        GRAYSTRINGPROC lpOutputFunc,
        LPARAM lpData,
        int nCount,
        int X,
        int Y,
        int nWidth,
        int nHeight)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
