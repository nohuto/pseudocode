/*
 * XREFs of TcpPartitionUpdateNextExpirationTick @ 0x1C0064820
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     TcpPtoTimeout @ 0x1C0064A24 (TcpPtoTimeout.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C0066AF4 (TcpStartTimerTimeWaitTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C00864BC (TcpShutdownTimeWaitTcb.c)
 *     TcpInitializeTimerTcb @ 0x1C0096E6C (TcpInitializeTimerTcb.c)
 *     TcpCleanupTimerSynTcb @ 0x1C0096FF0 (TcpCleanupTimerSynTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C0097594 (TcpStartTimerSynTcb.c)
 *     TcpRepartitionTimerWheels @ 0x1C013E560 (TcpRepartitionTimerWheels.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C013F200 (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00658D4 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpPartitionUpdateNextExpirationTick(__int64 a1, int a2)
{
  int v3; // ecx
  unsigned __int64 v4; // rbx
  ULONG ActiveProcessorCount; // eax

  if ( a2 )
  {
    v3 = *(_DWORD *)(a1 + 160);
    if ( !v3 || a2 - v3 < 0 )
    {
      *(_DWORD *)(a1 + 160) = a2;
      v4 = 0xAAAAAAAAAAAAAAABuLL * ((a1 - (__int64)PartitionTable) >> 6);
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      TcpTimerUpdateNextExpirationTick(&TimerTable[51 * ((unsigned int)v4 % ActiveProcessorCount)]);
    }
  }
}
