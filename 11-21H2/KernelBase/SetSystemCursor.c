/*
 * XREFs of SetSystemCursor @ 0x180177660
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
