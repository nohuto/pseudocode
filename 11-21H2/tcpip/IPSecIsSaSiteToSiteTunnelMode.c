/*
 * XREFs of IPSecIsSaSiteToSiteTunnelMode @ 0x1C0198684
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C024CFB4 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecAddOutboundSa @ 0x1C0250F4C (IPSecAddOutboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C0251808 (IPSecCreateLarvalInboundSa.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C02528A0 (IPSecIsSaVirtualIfTunneled.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C025C32C (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C025D204 (IPSecNlReceiveDeTunneledDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C025D6C8 (IPSecNlSendTunnelIcmpError.c)
 *     IPSecRekeyInboundSa @ 0x1C025FFDC (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C026030C (IPSecRekeyOutboundSa.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C02639A0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0264A44 (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaSiteToSiteTunnelMode(__int64 a1)
{
  return *(_DWORD *)(a1 + 508) & 0x80;
}
