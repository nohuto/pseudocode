/*
 * XREFs of TcpCleanupTcb @ 0x1C0015C3C
 * Callers:
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpDereferenceTcb @ 0x1C002B684 (TcpDereferenceTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEAC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C002FAE8 (TcpDisconnectTcb.c)
 *     TcpRequestReceive @ 0x1C0031E30 (TcpRequestReceive.c)
 *     TcpDeliverInput @ 0x1C0032030 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C0032CA0 (TcpEnqueueTcbSend.c)
 *     TcpInspectFin @ 0x1C004A668 (TcpInspectFin.c)
 *     TcpContinueCreateAndConnect @ 0x1C006A990 (TcpContinueCreateAndConnect.c)
 *     TcpListenerReceive @ 0x1C00A46C0 (TcpListenerReceive.c)
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 *     TcpPtoTimeout @ 0x1C00B4E24 (TcpPtoTimeout.c)
 *     TcpTcbKeepAliveSend @ 0x1C00B5CE0 (TcpTcbKeepAliveSend.c)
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
