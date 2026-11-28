/*
 * XREFs of TcpDeferExecution @ 0x1C008C948
 * Callers:
 *     TcpSatisfyReceiveRequests @ 0x1C001E850 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C0021610 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x1C0021920 (TcpLeaveTcbDelivery.c)
 *     TcpTcbReceive @ 0x1C0021AA0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 *     TcpScheduleFlushDelay @ 0x1C0044ABC (TcpScheduleFlushDelay.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     OlmRssUpdateTimers @ 0x1C00A4A88 (OlmRssUpdateTimers.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00C2CD4 (TcpUpdateRateLimitingSetting.c)
 *     TcpCheckSynRcvdLimit @ 0x1C013DA3C (TcpCheckSynRcvdLimit.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00658D4 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpDeferExecution(int a1, unsigned int a2)
{
  int v2; // r8d

  v2 = a1 + 10;
  if ( a1 == -10 )
    v2 = 1;
  TcpTimerUpdateNextExpirationTick(&TimerTable[51 * a2], v2);
}
