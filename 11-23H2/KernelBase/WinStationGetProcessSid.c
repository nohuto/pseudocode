/*
 * XREFs of WinStationGetProcessSid @ 0x1801AB1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char WinStationGetProcessSid()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
