/*
 * XREFs of StartDocW @ 0x1801923E0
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
