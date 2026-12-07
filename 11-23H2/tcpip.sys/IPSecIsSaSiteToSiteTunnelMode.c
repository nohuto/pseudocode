/*
 * XREFs of IPSecIsSaSiteToSiteTunnelMode
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecCreateLarvalInboundSa
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecIsSaVirtualIfTunneled
 *     IPSecNlReceiveDeTunneledDatagram
 *     IPSecNlSendTunnelIcmpError
 *     IPSecProcessAsyncUpcallNotifySaNegotiation
 *     IPSecRekeyInboundSa
 *     IPSecRekeyOutboundSa
 *     IPSecSACommonHashLookupComparisonCallback
 *     IPSecUpdateLarvalInboundSaHndlr
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaSiteToSiteTunnelMode(__int64 a1)
{
  return *(_DWORD *)(a1 + 508) & 0x80;
}
