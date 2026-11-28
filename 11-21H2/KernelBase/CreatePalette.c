/*
 * XREFs of CreatePalette @ 0x180163660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HPALETTE __stdcall CreatePalette(const LOGPALETTE *plpal)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
