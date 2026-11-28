/*
 * XREFs of WinStationGetLastWinlogonNotification @ 0x18017D670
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
