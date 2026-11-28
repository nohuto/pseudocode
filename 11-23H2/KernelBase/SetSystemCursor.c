/*
 * XREFs of SetSystemCursor @ 0x1801A4F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetSystemCursor(HCURSOR hcur, DWORD id)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
