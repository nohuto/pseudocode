/*
 * XREFs of IPSecIsSaSiteToSiteTunnelMode @ 0x1C00E170C
 * Callers:
 *     IPSecIsSaVirtualIfTunneled @ 0x1C0257466 (IPSecIsSaVirtualIfTunneled.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0258564 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecAddOutboundSa @ 0x1C025C5B0 (IPSecAddOutboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C025CE2C (IPSecCreateLarvalInboundSa.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C02679A4 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C02684CC (IPSecNlReceiveDeTunneledDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C026899C (IPSecNlSendTunnelIcmpError.c)
 *     IPSecRekeyInboundSa @ 0x1C026B1F4 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C026B52C (IPSecRekeyOutboundSa.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C026EB60 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C026FC7C (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaSiteToSiteTunnelMode(__int64 a1)
{
  return *(_DWORD *)(a1 + 508) & 0x80;
}
