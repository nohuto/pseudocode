/*
 * XREFs of SetRectRgn @ 0x180164C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetRectRgn(HRGN hrgn, int left, int top, int right, int bottom)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
