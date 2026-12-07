/*
 * XREFs of TcpCleanupTcb
 * Callers:
 *     TcpContinueCreateAndConnect
 *     TcpCreateAndConnectTcbRateLimitComplete
 *     TcpDeliverInput
 *     TcpDereferenceTcb
 *     TcpDisconnectTcb
 *     TcpEnqueueTcbSend
 *     TcpGetConnectionObject
 *     TcpInspectFin
 *     TcpListenerReceive
 *     TcpPtoTimeout
 *     TcpRequestReceive
 *     TcpShutdownTcb
 *     TcpTcbFastDatagram
 *     TcpTcbKeepAliveSend
 *     TcpTcbReceive
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine
 */

void __fastcall TcpCleanupTcb(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 116) & 0x20000001) != 0x20000000 && KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&TcpCleanupTcbWorkQueue, a1 + 704);
  }
  else
  {
    *(_QWORD *)(a1 + 704) = 0LL;
    TcpCleanupTcbWorkQueueRoutine((_QWORD *)(a1 + 704));
  }
}
