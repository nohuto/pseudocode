/*
 * XREFs of IPSecIsSaSiteToSiteTunnelMode @ 0x1C00E09CC
 * Callers:
 *     IPSecIsSaVirtualIfTunneled @ 0x1C0256466 (IPSecIsSaVirtualIfTunneled.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0257564 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecAddOutboundSa @ 0x1C025B5B0 (IPSecAddOutboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C025BE2C (IPSecCreateLarvalInboundSa.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C0266974 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C026747C (IPSecNlReceiveDeTunneledDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C026794C (IPSecNlSendTunnelIcmpError.c)
 *     IPSecRekeyInboundSa @ 0x1C026A1A4 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C026A4DC (IPSecRekeyOutboundSa.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C026DB10 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C026EC2C (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaSiteToSiteTunnelMode(__int64 a1)
{
  return *(_DWORD *)(a1 + 508) & 0x80;
}
