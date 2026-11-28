/*
 * XREFs of TcpStartRcvBufTuningTimer @ 0x1C008BF40
 * Callers:
 *     TcpRtbNotifyInputBuffered @ 0x1C001CD14 (TcpRtbNotifyInputBuffered.c)
 *     TcpDeliverDataToClient @ 0x1C0020E60 (TcpDeliverDataToClient.c)
 *     TcpRtbNotifyInputReleased @ 0x1C008BEEC (TcpRtbNotifyInputReleased.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00658D4 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpStartRcvBufTuningTimer(int a1)
{
  int v1; // edx

  v1 = a1 + 100;
  if ( a1 == -100 )
    v1 = 1;
  if ( !_InterlockedCompareExchange(&TcpInputQueueLastUpdateTick, v1, 0) )
    TcpTimerUpdateNextExpirationTick(TimerTable, v1);
}
