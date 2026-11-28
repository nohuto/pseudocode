/*
 * XREFs of WinStationEnableChildSessions @ 0x18017D140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char WinStationEnableChildSessions()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
