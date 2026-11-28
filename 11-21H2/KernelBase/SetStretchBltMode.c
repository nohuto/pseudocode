/*
 * XREFs of SetStretchBltMode @ 0x180164170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SetStretchBltMode(HDC hdc, int mode)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
