/*
 * XREFs of TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00AEBAC
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     TcpInsertTcb @ 0x1C004BF60 (TcpInsertTcb.c)
 *     TcpPtoTimeout @ 0x1C0064A24 (TcpPtoTimeout.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpReplaceSynTcb @ 0x1C0096CE0 (TcpReplaceSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C0096F20 (TcpShutdownSynTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C0097594 (TcpStartTimerSynTcb.c)
 *     TcpInsertSynTcb @ 0x1C00978A0 (TcpInsertSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C00A1CF8 (TcpInsertStandbySynTcb.c)
 *     TcpMatchControlReceive @ 0x1C012ED3C (TcpMatchControlReceive.c)
 *     TcpRemoveTcb @ 0x1C0137904 (TcpRemoveTcb.c)
 *     TcpSelectWildcardPort @ 0x1C01387FC (TcpSelectWildcardPort.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C013F5A8 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C013F6F0 (TcpReplaceTimeWaitTcbWithTcb.c)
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
