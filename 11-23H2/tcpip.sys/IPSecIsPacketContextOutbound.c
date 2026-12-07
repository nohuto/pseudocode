/*
 * XREFs of IPSecIsPacketContextOutbound
 * Callers:
 *     IdpShouldSkipClassifyV4
 *     IdpShouldSkipClassifyV6
 *     IppLoopbackEnqueue
 *     IPSecCleanupPacketState
 *     IPsecFwAddFlowContext
 *     IpSecFwPacketsProcessing
 *     IPSecFwParseTunneledInnerPkt5Tulple
 *     IPsecPacketStateClone
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextOutbound(_DWORD *a1)
{
  return *a1 & 2;
}
