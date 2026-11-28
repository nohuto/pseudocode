/*
 * XREFs of IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C00E1828
 * Callers:
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C025A0B0 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPsecHandleSALookupFailure @ 0x1C025AFFC (IPsecHandleSALookupFailure.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0263368 (IPsecTunnelIsInnerPktIPsecRelated.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransportNegotiateDiscover(_DWORD *a1)
{
  return *a1 & 0x40;
}
