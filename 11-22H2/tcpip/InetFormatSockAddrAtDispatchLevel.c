/*
 * XREFs of InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538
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
 *     UdpSendMessagesOnPath @ 0x1C0037D70 (UdpSendMessagesOnPath.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C003C040 (TcpProcessExpiredTcbTimers.c)
 *     TcpContinueCreateAndConnect @ 0x1C006A990 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C006B490 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C006E908 (TcpResolveConnectRequestToPorts.c)
 *     TcpDisconnectTcbComplete @ 0x1C0086858 (TcpDisconnectTcbComplete.c)
 *     TcpSystemAbortTcb @ 0x1C008B0A0 (TcpSystemAbortTcb.c)
 *     RawSendMessagesOnPathCreation @ 0x1C009FF0C (RawSendMessagesOnPathCreation.c)
 *     TcpInspectListenerReceive @ 0x1C00A4A20 (TcpInspectListenerReceive.c)
 *     TcpInspectListenerRedirect @ 0x1C00A5030 (TcpInspectListenerRedirect.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5670 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpConnectTimeout @ 0x1C0147C80 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0147E0C (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0148164 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C0148658 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C0149668 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C014A35C (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0151F30 (TcpTryToStartSynOrRstValidation.c)
 *     TcpBeginTcbRcvBufTuning @ 0x1C0153710 (TcpBeginTcbRcvBufTuning.c)
 *     TcpEndTcbRcvBufTuning @ 0x1C01538E4 (TcpEndTcbRcvBufTuning.c)
 *     UdpQueryOffloadSupport @ 0x1C0158BBC (UdpQueryOffloadSupport.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C00ABCB8 (InetSetSockAddr.c)
 */

char *__fastcall InetFormatSockAddrAtDispatchLevel(__int16 a1, char a2, int a3, __int128 *a4, int a5, __int16 a6)
{
  int v6; // r8d
  char *v7; // rbx
  __int16 v8; // ax

  v6 = a3 + 2 * HIDWORD(KeGetPcr()[1].LockArray);
  v7 = (char *)InetSockAddrStorage + 128 * (__int64)v6;
  v8 = 23;
  if ( a2 != 1 )
    v8 = a1;
  InetSetSockAddr(v8, a2, (__int64)InetSockAddrStorage + 128 * (__int64)v6, a4, a5, a6);
  return v7;
}
