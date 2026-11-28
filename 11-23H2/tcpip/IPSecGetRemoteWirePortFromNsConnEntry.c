/*
 * XREFs of IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C02648F8
 * Callers:
 *     IpSecShouldReclassifyPacketInbound @ 0x1C00BF8B0 (IpSecShouldReclassifyPacketInbound.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C015B3CC (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C01A81B8 (IPsecGetNattWireRemotePortOutbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetRemoteWirePortFromNsConnEntry(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 66);
}
