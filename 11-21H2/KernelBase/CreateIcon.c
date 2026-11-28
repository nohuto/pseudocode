/*
 * XREFs of CreateIcon @ 0x180174200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HICON __stdcall CreateIcon(
        HINSTANCE hInstance,
        int nWidth,
        int nHeight,
        BYTE cPlanes,
        BYTE cBitsPixel,
        const BYTE *lpbANDbits,
        const BYTE *lpbXORbits)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
