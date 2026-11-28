/*
 * XREFs of WinStationGetMachinePolicy @ 0x1801AB170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char WinStationGetMachinePolicy()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
