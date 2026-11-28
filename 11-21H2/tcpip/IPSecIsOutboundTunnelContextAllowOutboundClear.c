/*
 * XREFs of IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C025E360
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C004008C (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0040540 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0040A70 (Ipv6pFragmentPacketHelper.c)
 *     IpSecFwPacketsProcessing @ 0x1C0196420 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundTunnelContextAllowOutboundClear(_DWORD *a1)
{
  return *a1 & 0x10000;
}
