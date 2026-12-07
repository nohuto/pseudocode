/*
 * XREFs of IPSecIsInboundContextTrafficSelectorEnabled
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA
 *     IpSecFwPacketsProcessing
 *     IPSecInitiateTunnelKeying
 *     IpSecTlPacketsInProcessing
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextTrafficSelectorEnabled(_DWORD *a1)
{
  return *a1 & 0x10000000;
}
