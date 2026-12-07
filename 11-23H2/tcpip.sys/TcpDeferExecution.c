/*
 * XREFs of TcpDeferExecution
 * Callers:
 *     TcpCheckSynRcvdLimit
 *     TcpCovetNetBufferList
 *     TcpCovetNetBufferListAndEnqueueInput
 *     TcpDequeueTcbSend
 *     TcpIndicateData
 *     TcpLeaveTcbDelivery
 *     TcpScheduleFlushDelay
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 *     TcpTcbReceive
 *     TcpUpdateRateLimitingSetting
 * Callees:
 *     TcpTimerUpdateNextExpirationTick
 */

void __fastcall TcpDeferExecution(int a1, unsigned int a2)
{
  int v2; // r8d

  v2 = a1 + 10;
  if ( a1 == -10 )
  {
    v2 = 1;
  }
  TcpTimerUpdateNextExpirationTick(&TimerTable[51 * a2], v2);
}
