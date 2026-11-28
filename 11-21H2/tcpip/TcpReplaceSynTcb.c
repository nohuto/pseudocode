/*
 * XREFs of TcpReplaceSynTcb @ 0x1C0096CE0
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpInitializeTimerTcb @ 0x1C0096E6C (TcpInitializeTimerTcb.c)
 *     TcpShutdownSynTcb @ 0x1C0096F20 (TcpShutdownSynTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00AEBAC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 */

void __fastcall TcpReplaceSynTcb(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r14
  bool v3; // zf
  ULONG_PTR v4; // rbp
  _RTL_DYNAMIC_HASH_TABLE *v7; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a2 + 56);
  v3 = (*(_BYTE *)(a1 + 138) & 1) == 0;
  v4 = *(_QWORD *)(a2 + 80);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 )
  {
    v7 = *(_RTL_DYNAMIC_HASH_TABLE **)(TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle) + 16);
    if ( *(_BYTE *)(a1 + 136) == 1 )
      v8 = v7 + 2;
    else
      v8 = v7 + 3;
    RtlRemoveEntryHashTable(v8, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v9 = TcpGetAndWriteLockPartitionAtDpcLevel(v2, &LockHandle);
  *(_QWORD *)(a2 + 568) = *(_QWORD *)(a1 + 32);
  LOBYTE(v10) = 1;
  *(_DWORD *)(a2 + 576) = *(_DWORD *)(a1 + 64);
  *(_WORD *)(a2 + 710) = *(_WORD *)(a2 + 710) & 0xFEFF | (((*(_BYTE *)(a1 + 138) & 4) != 0) << 8);
  *(_BYTE *)(a1 + 138) &= ~4u;
  TcpShutdownSynTcb(a1, v9, v10);
  LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
  TcpInitializeTimerTcb(
    v9,
    a2,
    v12,
    v11,
    LockHandle.LockQueue.Next,
    LockHandle.LockQueue.Lock,
    *(_QWORD *)&LockHandle.OldIrql);
  RtlInsertEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v9 + 8), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 40), v2, 0LL);
  *(_DWORD *)(v9 + 144) = 2048;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v13 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
  RtlInsertEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v13 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 64), v4, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
