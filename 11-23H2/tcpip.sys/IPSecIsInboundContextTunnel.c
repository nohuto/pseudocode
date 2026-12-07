/*
 * XREFs of IPSecIsInboundContextTunnel
 * Callers:
 *     IdpShouldSkipClassifyV4
 *     IdpShouldSkipClassifyV6
 *     IppFragmentPackets
 *     IppLoopbackEnqueue
 *     IppReceiveHeaderBatch
 *     IPsecFwInboundVerifyPacketAgainstCachedSA
 *     IpSecFwPacketsProcessing
 *     IPsecProcessOutboundFragList
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextTunnel(_DWORD *a1)
{
  return *a1 & 8;
}
