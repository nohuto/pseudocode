/*
 * XREFs of WfpShimIndicateDiscardGeneral @ 0x1C005EBA0
 * Callers:
 *     WFPDatagramDataShimV6 @ 0x1C0001008 (WFPDatagramDataShimV6.c)
 *     WFPDatagramDataShimV4 @ 0x1C00014AC (WFPDatagramDataShimV4.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0027010 (WfpAlepFlowEstablishedNotification.c)
 *     ShimIpPacketInV4 @ 0x1C0043A30 (ShimIpPacketInV4.c)
 *     ShimIpPacketInV6 @ 0x1C0046CD0 (ShimIpPacketInV6.c)
 *     ShimIpPacketOutV6 @ 0x1C0047F88 (ShimIpPacketOutV6.c)
 *     ShimIpPacketOutV4 @ 0x1C0048FAC (ShimIpPacketOutV4.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0050134 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeSend @ 0x1C0051038 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00530FC (WfpAlepAuthorizeConnect.c)
 *     WfpAleClassify @ 0x1C0055C94 (WfpAleClassify.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0056DA0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpIndicateSendControl @ 0x1C005D620 (WfpIndicateSendControl.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C005E538 (WfpInspectReceiveControlShimV4.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C00691EC (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00A7C60 (WfpAlepAuthorizeAccept.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00AEFC8 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00AF5A0 (TlShimDirectClassify.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00B5588 (WfpInspectReceiveControlShimV6.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00B68A0 (ProcessOutboundTransportLayerClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00B6E58 (ProcessInboundTransportLayerClassify.c)
 *     ShimIpFragmentInV4 @ 0x1C015CB74 (ShimIpFragmentInV4.c)
 *     ShimIpFragmentInV6 @ 0x1C015CDF0 (ShimIpFragmentInV6.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0161380 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C0161FE8 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     DetermineDiscardLayerId @ 0x1C005EC5C (DetermineDiscardLayerId.c)
 *     ShimIndicateDiscard @ 0x1C005ED84 (ShimIndicateDiscard.c)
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
