/*
 * XREFs of MicrosoftTelemetryAssertTriggeredNoArgsKM
 * Callers:
 *     TcpBeginTcbSend
 *     TcpDeliverDataToClient
 *     TcpDequeueTcbSend
 *     TcpPtoTimeout
 *     TcpSetSockOptTcb
 *     TcpShutdownTcb
 *     TcpStartTimerTcbAndTraceInternal
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 *     TcpTcbKeepAliveSend
 *     TcpTcbSend
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker
 */

void MicrosoftTelemetryAssertTriggeredNoArgsKM()
{
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  MicrosoftTelemetryAssertTriggeredWorker(retaddr, 0LL, 0LL, 0xFFFFFFFFLL, -1, 0LL);
}
