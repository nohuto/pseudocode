/*
 * XREFs of TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0004A58
 * Callers:
 *     TcpMatchControlReceive @ 0x1C0001B0C (TcpMatchControlReceive.c)
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000492C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpInsertTcb @ 0x1C002EA40 (TcpInsertTcb.c)
 *     TcpBeginTcbSend @ 0x1C00353C0 (TcpBeginTcbSend.c)
 *     TcpRemoveTcb @ 0x1C004B88C (TcpRemoveTcb.c)
 *     TcpReplaceSynTcb @ 0x1C008D2BC (TcpReplaceSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C008D4FC (TcpShutdownSynTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C008E41C (TcpStartTimerSynTcb.c)
 *     TcpInsertSynTcb @ 0x1C008E79C (TcpInsertSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C009A434 (TcpInsertStandbySynTcb.c)
 *     TcpPtoTimeout @ 0x1C00B5754 (TcpPtoTimeout.c)
 *     TcpSelectWildcardPort @ 0x1C014B370 (TcpSelectWildcardPort.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C014F760 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C014F8A8 (TcpReplaceTimeWaitTcbWithTcb.c)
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
