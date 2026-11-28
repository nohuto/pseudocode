/*
 * XREFs of TextOutA @ 0x180164DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall TextOutA(HDC hdc, int x, int y, LPCSTR lpString, int c)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
