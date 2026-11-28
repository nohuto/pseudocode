/*
 * XREFs of TcpCleanupTcb @ 0x1C0015C3C
 * Callers:
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpDereferenceTcb @ 0x1C002B6C4 (TcpDereferenceTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEEC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C002FB28 (TcpDisconnectTcb.c)
 *     TcpRequestReceive @ 0x1C0031E70 (TcpRequestReceive.c)
 *     TcpDeliverInput @ 0x1C0032070 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C0032CE0 (TcpEnqueueTcbSend.c)
 *     TcpInspectFin @ 0x1C004ADF8 (TcpInspectFin.c)
 *     TcpContinueCreateAndConnect @ 0x1C006B210 (TcpContinueCreateAndConnect.c)
 *     TcpListenerReceive @ 0x1C00A4E40 (TcpListenerReceive.c)
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 *     TcpPtoTimeout @ 0x1C00B5754 (TcpPtoTimeout.c)
 *     TcpTcbKeepAliveSend @ 0x1C00B6610 (TcpTcbKeepAliveSend.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 */

void __fastcall TcpCleanupTcb(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 116) & 0x20000001) != 0x20000000 && KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 704);
  }
  else
  {
    *(_QWORD *)(a1 + 704) = 0LL;
    TcpCleanupTcbWorkQueueRoutine((_QWORD *)(a1 + 704));
  }
}
