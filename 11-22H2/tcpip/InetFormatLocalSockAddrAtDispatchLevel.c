/*
 * XREFs of InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8
 * Callers:
 *     TcpTraceConnectionSummary @ 0x1C0001CB0 (TcpTraceConnectionSummary.c)
 *     TcpDeliverDataToClient @ 0x1C0007C60 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0026148 (TcpCreateAndConnectTcbComplete.c)
 *     TcpResetSend @ 0x1C0027D74 (TcpResetSend.c)
 *     TcpRetransmitTimeout @ 0x1C0029B64 (TcpRetransmitTimeout.c)
 *     TcpRtoTimeout @ 0x1C0029D4C (TcpRtoTimeout.c)
 *     TcpAbortTcb @ 0x1C002C634 (TcpAbortTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEAC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpInsertTcb @ 0x1C002EA00 (TcpInsertTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C0032CA0 (TcpEnqueueTcbSend.c)
 *     UdpSendMessages @ 0x1C0037510 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x1C0037D70 (UdpSendMessagesOnPath.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C003C040 (TcpProcessExpiredTcbTimers.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004B680 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x1C004BE00 (UdpBindEndpointInspectComplete.c)
 *     TcpTlEndpointCloseEndpointCalloutRoutine @ 0x1C004E520 (TcpTlEndpointCloseEndpointCalloutRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0057FA0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0058A80 (TcpCreateListenerInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0066FA0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0069A70 (TcpBindEndpointInspectComplete.c)
 *     TcpContinueCreateAndConnect @ 0x1C006A990 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C006B490 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006C740 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C006E908 (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C006E9E0 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpDisconnectTcbComplete @ 0x1C0086858 (TcpDisconnectTcbComplete.c)
 *     TcpSystemAbortTcb @ 0x1C008B0A0 (TcpSystemAbortTcb.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C009AB40 (RawBindEndpointRequestInspectComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C009AF70 (RawBindEndpointInspectComplete.c)
 *     RawSendMessages @ 0x1C009FC28 (RawSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x1C009FF0C (RawSendMessagesOnPathCreation.c)
 *     TcpNlClientLocalAddressChange @ 0x1C00A0290 (TcpNlClientLocalAddressChange.c)
 *     TcpCloseEndpoint @ 0x1C00A30D4 (TcpCloseEndpoint.c)
 *     TcpInspectListenerReceive @ 0x1C00A4A20 (TcpInspectListenerReceive.c)
 *     TcpInspectListenerRedirect @ 0x1C00A5030 (TcpInspectListenerRedirect.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5670 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C01479BC (TcpAcquireAndInspectWildcardPort.c)
 *     TcpConnectTimeout @ 0x1C0147C80 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0147E0C (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0148164 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C0148658 (TcpDisconnectTimeout.c)
 *     TcpFinishDeferredPortSelection @ 0x1C01489B0 (TcpFinishDeferredPortSelection.c)
 *     TcpReleaseDelayedConnection @ 0x1C0149668 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0149C30 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C014A35C (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C014C3C0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpInspectBindEndpoint @ 0x1C014F840 (TcpInspectBindEndpoint.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0151F30 (TcpTryToStartSynOrRstValidation.c)
 *     TcpBeginTcbRcvBufTuning @ 0x1C0153710 (TcpBeginTcbRcvBufTuning.c)
 *     TcpEndTcbRcvBufTuning @ 0x1C01538E4 (TcpEndTcbRcvBufTuning.c)
 *     UdpQueryOffloadSupport @ 0x1C0158BBC (UdpQueryOffloadSupport.c)
 * Callees:
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538 (InetFormatSockAddrAtDispatchLevel.c)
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
