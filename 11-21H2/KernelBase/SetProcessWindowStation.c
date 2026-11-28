/*
 * XREFs of SetProcessWindowStation @ 0x180173FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetProcessWindowStation(HWINSTA hWinSta)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
