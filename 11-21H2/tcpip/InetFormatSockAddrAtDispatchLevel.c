/*
 * XREFs of InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90
 * Callers:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000F630 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpInspectListenerReceive @ 0x1C0010800 (TcpInspectListenerReceive.c)
 *     TcpInspectListenerRedirect @ 0x1C0012900 (TcpInspectListenerRedirect.c)
 *     TcpDeliverDataToClient @ 0x1C0020E60 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpEnqueueTcbSend @ 0x1C0027100 (TcpEnqueueTcbSend.c)
 *     UdpSendMessagesOnPath @ 0x1C002CED0 (UdpSendMessagesOnPath.c)
 *     TcpAbortTcb @ 0x1C0046090 (TcpAbortTcb.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C004937C (TcpResolveConnectRequestToPorts.c)
 *     TcpContinueCreateAndConnect @ 0x1C0049870 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C004A920 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C004A9B8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpInsertTcb @ 0x1C004BF60 (TcpInsertTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     TcpKeepAliveTimeout @ 0x1C00643B0 (TcpKeepAliveTimeout.c)
 *     TcpRetransmitTimeout @ 0x1C00648A4 (TcpRetransmitTimeout.c)
 *     TcpRtoTimeout @ 0x1C00652CC (TcpRtoTimeout.c)
 *     TcpCloseTcb @ 0x1C00718F0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0083694 (TcpCreateAndConnectTcbComplete.c)
 *     TcpDisconnectTcbComplete @ 0x1C0089BBC (TcpDisconnectTcbComplete.c)
 *     TcpResetSend @ 0x1C008A690 (TcpResetSend.c)
 *     TcpSystemAbortTcb @ 0x1C0091E44 (TcpSystemAbortTcb.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00A7A74 (RawSendMessagesOnPathCreation.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C012F3F0 (TcpTryToStartSynOrRstValidation.c)
 *     TcpConnectTimeout @ 0x1C0135AD0 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0135C54 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0135FAC (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C0136498 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C0137508 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0138324 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpTraceConnectionSummary @ 0x1C013953C (TcpTraceConnectionSummary.c)
 *     TcpBeginTcbRcvBufTuning @ 0x1C013EC90 (TcpBeginTcbRcvBufTuning.c)
 *     TcpEndTcbRcvBufTuning @ 0x1C013EE5C (TcpEndTcbRcvBufTuning.c)
 *     UdpQueryOffloadSupport @ 0x1C01465C4 (UdpQueryOffloadSupport.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C0043FFC (InetSetSockAddr.c)
 */

char *__fastcall InetFormatSockAddrAtDispatchLevel(unsigned __int16 a1, char a2, int a3, int a4, int a5, __int16 a6)
{
  int v7; // r8d
  char *v8; // rbx
  unsigned __int16 v9; // ax
  int v10; // edx

  v7 = a3 + 2 * HIDWORD(KeGetPcr()[1].LockArray);
  v8 = (char *)InetSockAddrStorage + 128 * (__int64)v7;
  v9 = 23;
  if ( a2 != 1 )
    v9 = a1;
  v10 = a5;
  LOBYTE(v10) = a2;
  InetSetSockAddr(v9, v10, (_DWORD)InetSockAddrStorage + (v7 << 7), a4, a5, a6);
  return v8;
}
