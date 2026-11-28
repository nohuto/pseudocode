/*
 * XREFs of TextOutW @ 0x180164DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall TextOutW(HDC hdc, int x, int y, LPCWSTR lpString, int c)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
