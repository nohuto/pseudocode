/*
 * XREFs of TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0004A58
 * Callers:
 *     TcpMatchControlReceive @ 0x1C0001B0C (TcpMatchControlReceive.c)
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000492C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpInsertTcb @ 0x1C002EA00 (TcpInsertTcb.c)
 *     TcpBeginTcbSend @ 0x1C0035380 (TcpBeginTcbSend.c)
 *     TcpRemoveTcb @ 0x1C004B0FC (TcpRemoveTcb.c)
 *     TcpReplaceSynTcb @ 0x1C008CB3C (TcpReplaceSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C008CD7C (TcpShutdownSynTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C008DC9C (TcpStartTimerSynTcb.c)
 *     TcpInsertSynTcb @ 0x1C008E01C (TcpInsertSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C0099CB4 (TcpInsertStandbySynTcb.c)
 *     TcpPtoTimeout @ 0x1C00B4E24 (TcpPtoTimeout.c)
 *     TcpSelectWildcardPort @ 0x1C014A850 (TcpSelectWildcardPort.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C014F080 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C014F1C8 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     <none>
 */

PKSPIN_LOCK *__fastcall TcpGetAndWriteLockPartitionAtDpcLevel(unsigned __int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int16 v2; // di
  PKSPIN_LOCK *v5; // rbx
  PKSPIN_LOCK v6; // rsi
  PKSPIN_LOCK v8; // rsi

  v2 = PartitionCount;
  v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (a1 % (unsigned __int16)PartitionCount));
  v6 = *v5;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v5, a2);
  while ( *((_DWORD *)v6 + 2) )
    ;
  while ( v2 != PartitionCount )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(a2);
    v2 = PartitionCount;
    v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (a1 % (unsigned __int16)PartitionCount));
    v8 = *v5;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*v5, a2);
    while ( *((_DWORD *)v8 + 2) )
      ;
  }
  return v5;
}
