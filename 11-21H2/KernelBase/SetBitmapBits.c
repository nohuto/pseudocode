/*
 * XREFs of SetBitmapBits @ 0x180164A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall SetBitmapBits(HBITMAP hbm, DWORD cb, const void *pvBits)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
