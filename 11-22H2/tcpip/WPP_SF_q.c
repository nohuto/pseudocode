/*
 * XREFs of WPP_SF_q @ 0x1C0141178
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     IpNlpSetPathBandwidthInfo @ 0x1C00130D0 (IpNlpSetPathBandwidthInfo.c)
 *     TcpBwUpdateEre @ 0x1C0013208 (TcpBwUpdateEre.c)
 *     InetSetPathConnectionFailedAf @ 0x1C0016438 (InetSetPathConnectionFailedAf.c)
 *     InetSetPathBHConfirmationAf @ 0x1C0016774 (InetSetPathBHConfirmationAf.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C002D6E0 (TcpBwInitializeBandwidthBlock.c)
 *     TcpEnqueueTcbSend @ 0x1C0032CA0 (TcpEnqueueTcbSend.c)
 *     WfpAleAuthorizeReceive @ 0x1C0063540 (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeConnect @ 0x1C0069D88 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeAccept @ 0x1C00A3900 (WfpAleAuthorizeAccept.c)
 *     AleInspectAcceptRequest @ 0x1C00A5248 (AleInspectAcceptRequest.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C00CDC90 (WfpAleEDPPolicyChangedForProcess.c)
 *     PtClientReleasePortRange @ 0x1C00E0F5A (PtClientReleasePortRange.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C014E2AC (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C014E30C (TcpBwAbortAllOutboundEstimation.c)
 *     IPsecFwAddFlowContext @ 0x1C01A2530 (IPsecFwAddFlowContext.c)
 *     IPsecFwFlowEventCallback @ 0x1C01A26D0 (IPsecFwFlowEventCallback.c)
 *     IPSecResponderNegotiateSa @ 0x1C01AAC24 (IPSecResponderNegotiateSa.c)
 *     FseFreePreAllocatedSocketOpContext @ 0x1C01CF34C (FseFreePreAllocatedSocketOpContext.c)
 *     FseFreeSocketOpContext @ 0x1C01CF3B4 (FseFreeSocketOpContext.c)
 *     FseWskOpReceive @ 0x1C01CFA20 (FseWskOpReceive.c)
 *     FseProcessClientInitRequest @ 0x1C01D0244 (FseProcessClientInitRequest.c)
 *     FseSendRequestMessage @ 0x1C01D0B54 (FseSendRequestMessage.c)
 *     HandleMessageSendFailure @ 0x1C01D0FF0 (HandleMessageSendFailure.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C025740C (IPSecCreateCleartextPendCtxt.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C025791C (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0257D5C (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecSendSideAleProcessing @ 0x1C0259308 (IPSecSendSideAleProcessing.c)
 *     IPsecHandleSALookupFailure @ 0x1C0259FFC (IPsecHandleSALookupFailure.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C025C918 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecTraceTokens @ 0x1C025D738 (IPSecTraceTokens.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C025F5F0 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C025F750 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C0260710 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C0260850 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C02615C0 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0261D3C (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C0264144 (IPsecDoesIPsecInterfereWithL4Xsum.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C026E13C (IPSecAddOutboundSaHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C026E87C (IPSecResponderCreateSPIHndlr.c)
 *     IPSecTraceRequestSpi @ 0x1C026EBCC (IPSecTraceRequestSpi.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C026EC2C (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_q(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           0LL);
}
