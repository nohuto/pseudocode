/*
 * XREFs of IPSecGetNsConnEntryFromInboundContext @ 0x1C02576A2
 * Callers:
 *     ProcessInboundTransportLayerClassify @ 0x1C00B7788 (ProcessInboundTransportLayerClassify.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C00BF8B0 (IpSecShouldReclassifyPacketInbound.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C015B3CC (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C01A81F8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNsConnEntryFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}
