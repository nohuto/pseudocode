/*
 * XREFs of WinStationEnableChildSessions @ 0x1801AABE0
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
