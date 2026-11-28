/*
 * XREFs of WinStationGetLastWinlogonNotification @ 0x1801AB110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char WinStationGetLastWinlogonNotification()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
