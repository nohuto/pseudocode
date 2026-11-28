/*
 * XREFs of IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C019C5F4
 * Callers:
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C024EA70 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPsecHandleSALookupFailure @ 0x1C024F970 (IPsecHandleSALookupFailure.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0257D70 (IPsecTunnelIsInnerPktIPsecRelated.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransportNegotiateDiscover(_DWORD *a1)
{
  return *a1 & 0x40;
}
