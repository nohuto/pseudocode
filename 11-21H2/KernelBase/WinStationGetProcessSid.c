/*
 * XREFs of WinStationGetProcessSid @ 0x18017D700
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
