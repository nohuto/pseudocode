/*
 * XREFs of WfpShimIndicateDiscardGeneral
 * Callers:
 *     NlShimFwLayerDirectClassify
 *     ProcessInboundTransportLayerClassify
 *     ProcessOutboundTransportLayerClassify
 *     ShimIpFragmentInV4
 *     ShimIpFragmentInV6
 *     ShimIpPacketInV4
 *     ShimIpPacketInV6
 *     ShimIpPacketOutV4
 *     ShimIpPacketOutV6
 *     TlShimDirectClassify
 *     WfpAleClassify
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAlepAuthorizeSend
 *     WfpAlepFlowEstablishedNotification
 *     WFPDatagramDataShimV4
 *     WFPDatagramDataShimV6
 *     WfpIndicateSendControl
 *     WfpInspectReceiveControlShimV4
 *     WfpInspectReceiveControlShimV6
 *     WfpNlShimInspectForwardDatagram
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     DetermineDiscardLayerId
 *     ShimIndicateDiscard
 */

__int64 __fastcall WfpShimIndicateDiscardGeneral(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  __int16 v9; // r14
  unsigned __int16 v11[2]; // [rsp+50h] [rbp-38h] BYREF
  int v12; // [rsp+54h] [rbp-34h] BYREF
  _DWORD v13[2]; // [rsp+58h] [rbp-30h] BYREF
  __int64 v14; // [rsp+60h] [rbp-28h]

  v13[1] = a5;
  v13[0] = 2;
  v11[0] = 0;
  v9 = a1;
  v14 = *(_QWORD *)(a6 + 16);
  v12 = 0;
  DetermineDiscardLayerId(a1, (__int16 *)v11);
  return ShimIndicateDiscard(v9, v11[0], a2, a3, a4, v13, *(_DWORD *)(a6 + 32), &v12, 0LL, 0LL);
}
