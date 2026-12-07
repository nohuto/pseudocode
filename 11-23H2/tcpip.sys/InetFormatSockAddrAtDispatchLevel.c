/*
 * XREFs of InetFormatSockAddrAtDispatchLevel
 * Callers:
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     RawSendMessagesOnPathCreation
 *     TcpAbortTcb
 *     TcpBeginTcbRcvBufTuning
 *     TcpCloseTcb
 *     TcpConnectTimeout
 *     TcpContinueCreateAndConnect
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbCancelRoutine
 *     TcpCreateAndConnectTcbComplete
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine
 *     TcpCreateAndConnectTcbRateLimitComplete
 *     TcpDeliverDataToClient
 *     TcpDisconnectTcbComplete
 *     TcpDisconnectTimeout
 *     TcpEndTcbRcvBufTuning
 *     TcpEnqueueTcbSend
 *     TcpInsertTcb
 *     TcpInspectListenerReceive
 *     TcpInspectListenerRedirect
 *     TcpProcessExpiredTcbTimers
 *     TcpReleaseDelayedConnection
 *     TcpResetSend
 *     TcpResolveConnectRequestToPorts
 *     TcpResolveModifiedConnectRequestToPorts
 *     TcpRetransmitTimeout
 *     TcpRtoTimeout
 *     TcpShutdownTcb
 *     TcpSystemAbortTcb
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 *     TcpTraceConnectionSummary
 *     TcpTryToStartSynOrRstValidation
 *     UdpQueryOffloadSupport
 *     UdpSendMessagesOnPath
 * Callees:
 *     InetSetSockAddr
 */

char *__fastcall InetFormatSockAddrAtDispatchLevel(
        ADDRESS_FAMILY a1,
        char a2,
        int a3,
        const IN_ADDR *a4,
        SCOPE_ID a5,
        USHORT a6)
{
  int v6; // r8d
  char *v7; // rbx
  ADDRESS_FAMILY v8; // ax

  v6 = a3 + 2 * HIDWORD(KeGetPcr()[1].LockArray);
  v7 = (char *)InetSockAddrStorage + 128 * (__int64)v6;
  v8 = 23;
  if ( a2 != 1 )
  {
    v8 = a1;
  }
  InetSetSockAddr(v8, a2, (sockaddr *)InetSockAddrStorage + 8 * (__int64)v6, a4, a5, a6);
  return v7;
}
