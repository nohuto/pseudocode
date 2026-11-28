/*
 * XREFs of StartDocW @ 0x180164D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StartDocW(HDC hdc, const DOCINFOW *lpdi)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
