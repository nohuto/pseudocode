/*
 * XREFs of PatBlt @ 0x180164770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PatBlt(HDC hdc, int x, int y, int w, int h, DWORD rop)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
