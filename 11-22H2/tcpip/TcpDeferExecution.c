/*
 * XREFs of TcpDeferExecution @ 0x1C00BEF04
 * Callers:
 *     TcpIndicateData @ 0x1C0008C10 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x1C0008ED0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpCovetNetBufferList @ 0x1C002B7A0 (TcpCovetNetBufferList.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0080C60 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpScheduleFlushDelay @ 0x1C00BEC40 (TcpScheduleFlushDelay.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00CE930 (TcpUpdateRateLimitingSetting.c)
 *     TcpCheckSynRcvdLimit @ 0x1C014D108 (TcpCheckSynRcvdLimit.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0004C5C (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpDeferExecution(int a1, unsigned int a2)
{
  int v2; // r8d

  v2 = a1 + 10;
  if ( a1 == -10 )
    v2 = 1;
  TcpTimerUpdateNextExpirationTick(&TimerTable[51 * a2], v2);
}
