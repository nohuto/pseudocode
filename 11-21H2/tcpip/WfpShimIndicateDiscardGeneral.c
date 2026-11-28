/*
 * XREFs of WfpShimIndicateDiscardGeneral @ 0x1C001C6C0
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x1C0012C20 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0013880 (WfpAlepAuthorizeAccept.c)
 *     WfpIndicateSendControl @ 0x1C001C808 (WfpIndicateSendControl.c)
 *     ShimIpPacketInV4 @ 0x1C0036DE8 (ShimIpPacketInV4.c)
 *     ShimIpPacketInV6 @ 0x1C0039FD8 (ShimIpPacketInV6.c)
 *     ShimIpPacketOutV4 @ 0x1C00409B8 (ShimIpPacketOutV4.c)
 *     ShimIpPacketOutV6 @ 0x1C0040DC4 (ShimIpPacketOutV6.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C005959C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A188 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x1C005F30C (WfpAlepAuthorizeSend.c)
 *     WfpAleClassify @ 0x1C0063E18 (WfpAleClassify.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0080F50 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C00AD5F4 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00B3FE8 (WfpInspectReceiveControlShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x1C00CD788 (WFPDatagramDataShimV6.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00CE732 (WfpTlShimInspectSendTcpDatagram.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C0148AB4 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0149590 (ProcessOutboundTransportLayerClassify.c)
 *     WFPDatagramDataShimV4 @ 0x1C014A9EC (WFPDatagramDataShimV4.c)
 *     ShimIpFragmentInV4 @ 0x1C014C478 (ShimIpFragmentInV4.c)
 *     ShimIpFragmentInV6 @ 0x1C014C6F4 (ShimIpFragmentInV6.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C014CBA4 (WfpInspectReceiveControlShimV6.c)
 *     TlShimDirectClassify @ 0x1C014D47C (TlShimDirectClassify.c)
 *     NlShimFwLayerDirectClassify @ 0x1C01523B0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C0152FD4 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C001C168 (ShimIndicateDiscard.c)
 *     DetermineDiscardLayerId @ 0x1C001C77C (DetermineDiscardLayerId.c)
 */

__int64 __fastcall WfpShimIndicateDiscardGeneral(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  unsigned __int16 v9; // r14
  unsigned __int16 v11[2]; // [rsp+50h] [rbp-38h] BYREF
  int v12; // [rsp+54h] [rbp-34h] BYREF
  int v13[2]; // [rsp+58h] [rbp-30h] BYREF
  __int64 v14; // [rsp+60h] [rbp-28h]

  v13[1] = a5;
  v13[0] = 2;
  v11[0] = 0;
  v9 = a1;
  v14 = *(_QWORD *)(a6 + 16);
  v12 = 0;
  DetermineDiscardLayerId(a1, v11);
  return ShimIndicateDiscard(v9, v11[0], a2, a3, a4, v13, *(_DWORD *)(a6 + 32), &v12, 0LL, 0LL);
}
