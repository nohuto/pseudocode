/*
 * XREFs of WfpShimIndicateDiscardGeneral @ 0x1C005F320
 * Callers:
 *     WFPDatagramDataShimV6 @ 0x1C0001008 (WFPDatagramDataShimV6.c)
 *     WFPDatagramDataShimV4 @ 0x1C00014AC (WFPDatagramDataShimV4.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0027050 (WfpAlepFlowEstablishedNotification.c)
 *     ShimIpPacketInV4 @ 0x1C0043F00 (ShimIpPacketInV4.c)
 *     ShimIpPacketInV6 @ 0x1C00471A0 (ShimIpPacketInV6.c)
 *     ShimIpPacketOutV6 @ 0x1C0048458 (ShimIpPacketOutV6.c)
 *     ShimIpPacketOutV4 @ 0x1C004973C (ShimIpPacketOutV4.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C00508C4 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeSend @ 0x1C00517C8 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005388C (WfpAlepAuthorizeConnect.c)
 *     WfpAleClassify @ 0x1C0056424 (WfpAleClassify.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0057530 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpIndicateSendControl @ 0x1C005DDA0 (WfpIndicateSendControl.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C005ECB8 (WfpInspectReceiveControlShimV4.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0069A6C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00A84E0 (WfpAlepAuthorizeAccept.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00AF8F8 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00AFED0 (TlShimDirectClassify.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00B5EB8 (WfpInspectReceiveControlShimV6.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00B71D0 (ProcessOutboundTransportLayerClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00B7788 (ProcessInboundTransportLayerClassify.c)
 *     ShimIpFragmentInV4 @ 0x1C015D734 (ShimIpFragmentInV4.c)
 *     ShimIpFragmentInV6 @ 0x1C015D9B0 (ShimIpFragmentInV6.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0161FF0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C0162C58 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     DetermineDiscardLayerId @ 0x1C005F3DC (DetermineDiscardLayerId.c)
 *     ShimIndicateDiscard @ 0x1C005F504 (ShimIndicateDiscard.c)
 */

__int64 __fastcall WfpShimIndicateDiscardGeneral(__int64 a1, int a2, int a3, __int64 a4, int a5, __int64 a6)
{
  unsigned __int16 v9; // r14
  _WORD v11[2]; // [rsp+50h] [rbp-38h] BYREF
  int v12; // [rsp+54h] [rbp-34h] BYREF
  _DWORD v13[2]; // [rsp+58h] [rbp-30h] BYREF
  __int64 v14; // [rsp+60h] [rbp-28h]

  v13[1] = a5;
  v13[0] = 2;
  v11[0] = 0;
  v9 = a1;
  v14 = *(_QWORD *)(a6 + 16);
  v12 = 0;
  DetermineDiscardLayerId(a1, v11);
  return ShimIndicateDiscard(v9, v11[0], a2, a3, a4, (__int64)v13, *(_DWORD *)(a6 + 32), (__int64)&v12, 0LL, 0LL);
}
