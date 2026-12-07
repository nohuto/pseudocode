/*
 * XREFs of IPSecGetNsConnEntryFromInboundContext
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext
 *     IpSecShouldReclassifyPacketInbound
 *     ProcessInboundTransportLayerClassify
 *     ProcessIPsecNattTransportLayerReclassifyInbound
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNsConnEntryFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}
