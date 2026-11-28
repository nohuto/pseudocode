/*
 * XREFs of TcpStartRcvBufTuningTimer @ 0x1C0004C2C
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0007C60 (TcpDeliverDataToClient.c)
 *     TcpDeliverReceive @ 0x1C0009070 (TcpDeliverReceive.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C00BFCB8 (TcpRtbNotifyInputBuffered.c)
 *     TcpRtbNotifyInputReleased @ 0x1C014BBF0 (TcpRtbNotifyInputReleased.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0004C5C (TcpTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall TcpStartRcvBufTuningTimer(int a1)
{
  signed __int32 v1; // edx
  __int64 result; // rax

  v1 = a1 + 100;
  if ( a1 == -100 )
    v1 = 1;
  result = (unsigned int)_InterlockedCompareExchange(&TcpInputQueueLastUpdateTick, v1, 0);
  if ( !(_DWORD)result )
    return TcpTimerUpdateNextExpirationTick(TimerTable);
  return result;
}
