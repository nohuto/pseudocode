/*
 * XREFs of TcpStartRcvBufTuningTimer
 * Callers:
 *     TcpDeliverDataToClient
 *     TcpDeliverReceive
 *     TcpRtbNotifyInputBuffered
 *     TcpRtbNotifyInputReleased
 * Callees:
 *     TcpTimerUpdateNextExpirationTick
 */

void __fastcall TcpStartRcvBufTuningTimer(int a1)
{
  int v1; // edx

  v1 = a1 + 100;
  if ( a1 == -100 )
  {
    v1 = 1;
  }
  if ( !_InterlockedCompareExchange(&TcpInputQueueLastUpdateTick, v1, 0) )
  {
    TcpTimerUpdateNextExpirationTick(TimerTable, v1);
  }
}
