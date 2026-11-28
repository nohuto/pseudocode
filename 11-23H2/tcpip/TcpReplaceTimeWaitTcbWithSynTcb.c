/*
 * XREFs of TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C014F760
 * Callers:
 *     TcpInsertSynTcb @ 0x1C008E79C (TcpInsertSynTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0004A58 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpCountSynRcvdInPartition @ 0x1C008EA00 (TcpCountSynRcvdInPartition.c)
 *     TcpInvokeCcb @ 0x1C008EA90 (TcpInvokeCcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C014F3D8 (TcpCleanupTimerTimeWaitTcb.c)
 */

void __fastcall TcpReplaceTimeWaitTcbWithSynTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry, __int64 a2)
{
  ULONG_PTR *p_Signature; // r8
  _LIST_ENTRY *Flink; // rcx
  PKSPIN_LOCK *v6; // rbx
  PKSPIN_LOCK *v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  p_Signature = &Entry[3].Signature;
  Flink = Entry[2].Linkage.Flink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  TcpInvokeCcb(
    (__int16)Flink[1].Blink,
    11,
    1,
    (__int64)Entry[3].Linkage.Blink,
    (__int64)p_Signature,
    WORD1(Entry[3].Linkage.Flink),
    WORD2(Entry[3].Linkage.Flink),
    HIDWORD(Entry[4].Linkage.Blink));
  BYTE5(Entry[2].Signature) = 0;
  v6 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 56), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v6[2] + 1, Entry + 1, 0LL);
  RtlInsertEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)v6[2] + 3,
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 40),
    Entry[1].Signature,
    0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v7 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 32), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1] + 1, Entry, 0LL);
  RtlInsertEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)v7[1] + 3,
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 16),
    Entry->Signature,
    0LL);
  TcpCountSynRcvdInPartition((__int64)v7, 0);
  TcpCleanupTimerTimeWaitTcb((volatile signed __int32 *)Entry, (__int64)v7);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
