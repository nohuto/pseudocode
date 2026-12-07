/*
 * XREFs of IPSecIsOutboundTunnelContextAllowOutboundClear
 * Callers:
 *     IppLoopbackEnqueue
 *     IpSecFwPacketsProcessing
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundTunnelContextAllowOutboundClear(_DWORD *a1)
{
  return *a1 & 0x10000;
}
