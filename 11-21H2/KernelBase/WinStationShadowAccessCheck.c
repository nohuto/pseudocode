/*
 * XREFs of WinStationShadowAccessCheck @ 0x18017DC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char WinStationShadowAccessCheck()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
