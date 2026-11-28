/*
 * XREFs of SetBitmapDimensionEx @ 0x180164A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetBitmapDimensionEx(HBITMAP hbm, int w, int h, LPSIZE lpsz)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
