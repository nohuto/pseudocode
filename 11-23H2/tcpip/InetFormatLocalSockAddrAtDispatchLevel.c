/*
 * XREFs of InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28
 * Callers:
 *     TcpTraceConnectionSummary @ 0x1C0001CB0 (TcpTraceConnectionSummary.c)
 *     TcpDeliverDataToClient @ 0x1C0007C60 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0026188 (TcpCreateAndConnectTcbComplete.c)
 *     TcpResetSend @ 0x1C0027DB4 (TcpResetSend.c)
 *     TcpRetransmitTimeout @ 0x1C0029BA4 (TcpRetransmitTimeout.c)
 *     TcpRtoTimeout @ 0x1C0029D8C (TcpRtoTimeout.c)
 *     TcpAbortTcb @ 0x1C002C674 (TcpAbortTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEEC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpInsertTcb @ 0x1C002EA40 (TcpInsertTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C0032CE0 (TcpEnqueueTcbSend.c)
 *     UdpSendMessages @ 0x1C0037550 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x1C0037DB0 (UdpSendMessagesOnPath.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C003C080 (TcpProcessExpiredTcbTimers.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004BE10 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x1C004C590 (UdpBindEndpointInspectComplete.c)
 *     TcpTlEndpointCloseEndpointCalloutRoutine @ 0x1C004ECB0 (TcpTlEndpointCloseEndpointCalloutRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004F718 (UdpCloseEndpoint.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0058720 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0059200 (TcpCreateListenerInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0067710 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C006A2F0 (TcpBindEndpointInspectComplete.c)
 *     TcpContinueCreateAndConnect @ 0x1C006B210 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C006BD10 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006CFB0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C006F168 (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C006F240 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpDisconnectTcbComplete @ 0x1C00871F8 (TcpDisconnectTcbComplete.c)
 *     TcpSystemAbortTcb @ 0x1C008B820 (TcpSystemAbortTcb.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C009B2C0 (RawBindEndpointRequestInspectComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C009B6F0 (RawBindEndpointInspectComplete.c)
 *     RawSendMessages @ 0x1C00A03A8 (RawSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00A068C (RawSendMessagesOnPathCreation.c)
 *     TcpNlClientLocalAddressChange @ 0x1C00A0A10 (TcpNlClientLocalAddressChange.c)
 *     TcpCloseEndpoint @ 0x1C00A3854 (TcpCloseEndpoint.c)
 *     TcpInspectListenerReceive @ 0x1C00A51A0 (TcpInspectListenerReceive.c)
 *     TcpInspectListenerRedirect @ 0x1C00A57B0 (TcpInspectListenerRedirect.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5DF0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C01484DC (TcpAcquireAndInspectWildcardPort.c)
 *     TcpConnectTimeout @ 0x1C01487A0 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C014892C (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0148C84 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C0149178 (TcpDisconnectTimeout.c)
 *     TcpFinishDeferredPortSelection @ 0x1C01494D0 (TcpFinishDeferredPortSelection.c)
 *     TcpReleaseDelayedConnection @ 0x1C014A188 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C014A750 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C014AE7C (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C014CAA0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpInspectBindEndpoint @ 0x1C014FF20 (TcpInspectBindEndpoint.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0152610 (TcpTryToStartSynOrRstValidation.c)
 *     TcpBeginTcbRcvBufTuning @ 0x1C0153E90 (TcpBeginTcbRcvBufTuning.c)
 *     TcpEndTcbRcvBufTuning @ 0x1C0154064 (TcpEndTcbRcvBufTuning.c)
 *     UdpQueryOffloadSupport @ 0x1C015977C (UdpQueryOffloadSupport.c)
 * Callees:
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CFE68 (InetFormatSockAddrAtDispatchLevel.c)
 */

__int64 __fastcall InetFormatLocalSockAddrAtDispatchLevel(__int64 a1, int a2, __int64 a3, __int16 a4)
{
  __int64 v5; // rax
  void *v6; // r9
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v7; // eax

  if ( a3 )
  {
    v5 = *(_QWORD *)(a3 + 16);
    v6 = *(void **)v5;
    v7 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v5 + 8);
  }
  else
  {
    v7 = scopeid_unspecified.0;
    v6 = (void *)&in6addr_any;
    if ( *(_WORD *)(a1 + 24) != 23 )
      v6 = (void *)&in4addr_any;
  }
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int16))InetFormatSockAddrAtDispatchLevel)(
           *(unsigned __int16 *)(a1 + 24),
           a2,
           0,
           (_DWORD)v6,
           v7,
           a4);
}
