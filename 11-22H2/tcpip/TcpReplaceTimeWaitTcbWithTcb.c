/*
 * XREFs of TcpReplaceTimeWaitTcbWithTcb @ 0x1C014F1C8
 * Callers:
 *     TcpInsertTcb @ 0x1C002EA00 (TcpInsertTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0004A58 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpCountSynRcvdInPartition @ 0x1C008E280 (TcpCountSynRcvdInPartition.c)
 *     TcpInvokeCcb @ 0x1C008E310 (TcpInvokeCcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C014ECF8 (TcpCleanupTimerTimeWaitTcb.c)
 */

void __fastcall TcpReplaceTimeWaitTcbWithTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry, __int64 a2)
{
  ULONG_PTR Signature; // r14
  ULONG_PTR *p_Signature; // r8
  ULONG_PTR v4; // r15
  _LIST_ENTRY *Flink; // rcx
  char v8; // al
  __int16 *v9; // rsi
  PKSPIN_LOCK *v10; // rbx
  PKSPIN_LOCK *v11; // rbx
  __int16 v12; // cx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  Signature = Entry->Signature;
  p_Signature = &Entry[3].Signature;
  v4 = Entry[1].Signature;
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
  v8 = BYTE4(Entry[2].Signature);
  v9 = (__int16 *)(a2 + 124);
  BYTE5(Entry[2].Signature) = 0;
  if ( (v8 & 2) != 0 )
  {
    BYTE4(Entry[2].Signature) = v8 & 0xFD;
    *v9 |= 0x4000u;
  }
  v10 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 80), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[2] + 1, Entry + 1, 0LL);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 64), v4, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v11 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 56), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[1] + 1, Entry, 0LL);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 40), Signature, 0LL);
  if ( *(_DWORD *)(a2 + 108) == 3 )
  {
    v12 = *v9;
    *(_DWORD *)(a2 + 816) |= 8u;
    if ( (v12 & 0x1F) == 1 )
    {
      v12 |= 0x2000u;
      *v9 = v12;
    }
    TcpCountSynRcvdInPartition((__int64)v11, (v12 & 0x2000) != 0);
  }
  TcpCleanupTimerTimeWaitTcb((volatile signed __int32 *)Entry, (__int64)v11);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
