/*
 * XREFs of TcpShutdownSynTcb @ 0x1C008D4FC
 * Callers:
 *     TcpReplaceSynTcb @ 0x1C008D2BC (TcpReplaceSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C014F080 (TcpCloseSynTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0004A58 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C008D5C8 (TcpDropSynRcvdFromPartition.c)
 *     TcpCleanupTimerSynTcb @ 0x1C008DB3C (TcpCleanupTimerSynTcb.c)
 *     TcpInvokeCcb @ 0x1C008EA90 (TcpInvokeCcb.c)
 */

__int64 __fastcall TcpShutdownSynTcb(__int64 a1, PKSPIN_LOCK *a2, char a3)
{
  char v3; // bp
  PKSPIN_LOCK *v6; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v7; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v8; // rdx
  __int64 v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(_BYTE *)(a1 + 136);
  *(_BYTE *)(a1 + 136) = 0;
  if ( (*(_BYTE *)(a1 + 138) & 1) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( v3 == 2 && !a3 )
      TcpInvokeCcb(
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 72) + 24LL),
        4,
        1,
        *(_QWORD *)(a1 + 80),
        a1 + 112,
        *(_WORD *)(a1 + 132),
        *(_WORD *)(a1 + 134),
        *(_DWORD *)(a1 + 128));
    *(_BYTE *)(a1 + 138) &= ~1u;
    if ( a2 )
      v6 = a2;
    else
      v6 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 32), &LockHandle);
    v7 = (_RTL_DYNAMIC_HASH_TABLE *)v6[1];
    v8 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 16);
    if ( v3 == 1 )
    {
      RtlRemoveEntryHashTable(v7 + 2, v8, 0LL);
    }
    else
    {
      RtlRemoveEntryHashTable(v7 + 3, v8, 0LL);
      LOBYTE(v9) = *(_BYTE *)(a1 + 139) & 1;
      TcpDropSynRcvdFromPartition(v6, v9, 0LL);
    }
    if ( !a2 )
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  return TcpCleanupTimerSynTcb(a1, a2);
}
