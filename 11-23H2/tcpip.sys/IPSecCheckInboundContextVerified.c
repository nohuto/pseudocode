/*
 * XREFs of IPSecCheckInboundContextVerified
 * Callers:
 *     IpSecShouldReclassifyPacketInbound
 *     IpSecTlPacketsInProcessing
 *     ProcessInboundTransportLayerClassify
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecCheckInboundContextVerified(_DWORD *a1)
{
  return (*a1 & 0x30) != 0;
}
