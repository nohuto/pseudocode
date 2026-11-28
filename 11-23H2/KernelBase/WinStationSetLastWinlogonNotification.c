/*
 * XREFs of WinStationSetLastWinlogonNotification @ 0x1801AB630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char WinStationSetLastWinlogonNotification()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
