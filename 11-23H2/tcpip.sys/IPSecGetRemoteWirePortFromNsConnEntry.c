/*
 * XREFs of IPSecGetRemoteWirePortFromNsConnEntry
 * Callers:
 *     IPsecGetNattWireRemotePortOutbound
 *     IpSecShouldReclassifyPacketInbound
 *     ProcessIPsecNattTransportLayerReclassifyInbound
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetRemoteWirePortFromNsConnEntry(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 66);
}
