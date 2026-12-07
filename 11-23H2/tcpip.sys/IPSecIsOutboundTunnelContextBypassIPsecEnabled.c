/*
 * XREFs of IPSecIsOutboundTunnelContextBypassIPsecEnabled
 * Callers:
 *     IppLoopbackEnqueue
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundTunnelContextBypassIPsecEnabled(_DWORD *a1)
{
  return *a1 & 0x20000;
}
