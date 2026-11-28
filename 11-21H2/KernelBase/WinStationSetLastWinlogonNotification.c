/*
 * XREFs of WinStationSetLastWinlogonNotification @ 0x18017DB90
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
