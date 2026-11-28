/*
 * XREFs of MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01C2EA0
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     TcpPtoTimeout @ 0x1C0064A24 (TcpPtoTimeout.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01C2ED0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 MicrosoftTelemetryAssertTriggeredNoArgsKM()
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 0, 0, -1, -1, 0LL);
}
