/*
 * XREFs of TcpPartitionUpdateNextExpirationTick
 * Callers:
 *     TcpBeginTcbSend
 *     TcpCleanupTimerSynTcb
 *     TcpCleanupTimerTimeWaitTcb
 *     TcpDeliverDataToClient
 *     TcpInitializeTimerTcb
 *     TcpPtoTimeout
 *     TcpRepartitionTimerWheels
 *     TcpSetSockOptTcb
 *     TcpShutdownTcb
 *     TcpShutdownTimeWaitTcb
 *     TcpStartTimerSynTcb
 *     TcpStartTimerTcbAndTraceInternal
 *     TcpStartTimerTimeWaitTcb
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 *     TcpTcbKeepAliveSend
 * Callees:
 *     TcpTimerUpdateNextExpirationTick
 */

void __fastcall TcpPartitionUpdateNextExpirationTick(__int64 a1, int a2)
{
  int v4; // ecx
  unsigned __int64 v5; // rbx
  ULONG ActiveProcessorCount; // eax

  if ( a2 )
  {
    v4 = *(_DWORD *)(a1 + 160);
    if ( !v4 || a2 - v4 < 0 )
    {
      *(_DWORD *)(a1 + 160) = a2;
      v5 = 0xAAAAAAAAAAAAAAABuLL * ((a1 - (__int64)PartitionTable) >> 6);
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      TcpTimerUpdateNextExpirationTick(&TimerTable[51 * ((unsigned int)v5 % ActiveProcessorCount)], a2);
    }
  }
}
