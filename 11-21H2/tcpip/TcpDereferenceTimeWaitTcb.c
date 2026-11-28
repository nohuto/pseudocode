/*
 * XREFs of TcpDereferenceTimeWaitTcb @ 0x1C00B3380
 * Callers:
 *     TcpMatchReceive @ 0x1C001FA60 (TcpMatchReceive.c)
 *     TcpSetConnectionObject @ 0x1C0045458 (TcpSetConnectionObject.c)
 *     TcpInsertTcb @ 0x1C004BF60 (TcpInsertTcb.c)
 *     TcpGetConnectionObject @ 0x1C0052C60 (TcpGetConnectionObject.c)
 *     TcpInsertSynTcb @ 0x1C00978A0 (TcpInsertSynTcb.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00B3074 (TcpTimeWaitTcbReceive.c)
 *     TcpTimeWaitTcbSend @ 0x1C00B3208 (TcpTimeWaitTcbSend.c)
 *     TcpConnectionRundown @ 0x1C00BE7B8 (TcpConnectionRundown.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C013F200 (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpCleanupTimeWaitTcb @ 0x1C00706F0 (TcpCleanupTimeWaitTcb.c)
 */

__int64 __fastcall TcpDereferenceTimeWaitTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 64) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 64));
  if ( !v1 )
    TcpCleanupTimeWaitTcb((_QWORD *)a1);
  return v1;
}
