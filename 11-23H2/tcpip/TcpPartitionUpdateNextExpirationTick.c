/*
 * XREFs of TcpPartitionUpdateNextExpirationTick @ 0x1C0004BA8
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000492C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpDeliverDataToClient @ 0x1C0007C60 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpBeginTcbSend @ 0x1C00353C0 (TcpBeginTcbSend.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C004B93C (TcpStartTimerTimeWaitTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C0083D44 (TcpShutdownTimeWaitTcb.c)
 *     TcpInitializeTimerTcb @ 0x1C008D448 (TcpInitializeTimerTcb.c)
 *     TcpCleanupTimerSynTcb @ 0x1C008DB3C (TcpCleanupTimerSynTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C008E41C (TcpStartTimerSynTcb.c)
 *     TcpPtoTimeout @ 0x1C00B5754 (TcpPtoTimeout.c)
 *     TcpTcbKeepAliveSend @ 0x1C00B6610 (TcpTcbKeepAliveSend.c)
 *     TcpRepartitionTimerWheels @ 0x1C014E308 (TcpRepartitionTimerWheels.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C014F3D8 (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0004C5C (TcpTimerUpdateNextExpirationTick.c)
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
