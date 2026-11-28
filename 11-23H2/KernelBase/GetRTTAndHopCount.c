/*
 * XREFs of GetRTTAndHopCount @ 0x180194300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetRTTAndHopCount(IPAddr DestIpAddress, PULONG HopCount, ULONG MaxHops, PULONG RTT)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
