/*
 * XREFs of TcpInsertSynTcb @ 0x1C00978A0
 * Callers:
 *     TcpCompleteAcceptSynTcb @ 0x1C0096850 (TcpCompleteAcceptSynTcb.c)
 * Callees:
 *     INET_ADDR_EQUAL @ 0x1C004578C (INET_ADDR_EQUAL.c)
 *     TcpCountSynRcvdInPartition @ 0x1C0097AF8 (TcpCountSynRcvdInPartition.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00AEBAC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B3380 (TcpDereferenceTimeWaitTcb.c)
 *     TcpCanAssassinateTimeWaitTcb @ 0x1C013F1DC (TcpCanAssassinateTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C013F5A8 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 */

__int64 __fastcall TcpInsertSynTcb(__int64 a1, char a2, _BYTE *a3)
{
  ULONG_PTR v3; // r14
  ULONG_PTR v4; // r13
  unsigned int LockArray_high; // edi
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY j; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY k; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  _RTL_DYNAMIC_HASH_TABLE *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 *Blink; // r8
  __int64 v24; // rcx
  __int64 v25; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v26; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v28; // [rsp+38h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+50h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v30; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v31; // [rsp+B8h] [rbp+38h]

  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 56);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v28, 0, sizeof(v28));
  memset(&Context, 0, sizeof(Context));
  memset(&v30, 0, sizeof(v30));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v31 = LockArray_high;
  while ( 2 )
  {
    v9 = TcpGetAndWriteLockPartitionAtDpcLevel(v3, &LockHandle);
    v10 = v9;
    if ( a2 )
    {
      RtlRemoveEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v9 + 8) + 80LL),
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16),
        0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v11 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
      RtlRemoveEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v11 + 16) + 80LL),
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
        0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *(_BYTE *)(a1 + 138) &= ~1u;
      *(_BYTE *)(a1 + 136) = 2;
      a2 = 0;
      v10 = TcpGetAndWriteLockPartitionAtDpcLevel(v3, &LockHandle);
    }
    else if ( LockArray_high == *(_DWORD *)(v9 + 144) )
    {
      v20 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)(v9 + 8) + 120LL);
      *a3 = 0;
      RtlInsertEntryHashTable(v20, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16), v3, 0LL);
      TcpCountSynRcvdInPartition(v10, 0LL);
      *(_DWORD *)(v10 + 144) = 2048;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v21 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
      RtlInsertEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v21 + 16) + 120LL),
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
        v4,
        0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *(_BYTE *)(a1 + 138) |= 1u;
      ++*(_DWORD *)(192LL * LockArray_high + *(_QWORD *)(*(_QWORD *)(a1 + 72) + 128LL) + 68);
      return 0LL;
    }
    *(_OWORD *)&Context.ChainHead = 0LL;
    for ( i = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v10 + 8), v3, &Context);
          i;
          i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v10 + 8), &Context) )
    {
      if ( *(_WORD *)(a1 + 134) == WORD1(i[3].Linkage.Flink) && *(_WORD *)(a1 + 132) == LOWORD(i[3].Linkage.Flink) )
      {
        v22 = *(_QWORD *)(a1 + 72);
        if ( (_LIST_ENTRY *)v22 == i[-1].Linkage.Flink )
        {
          Blink = (__int64 *)i[-1].Linkage.Blink;
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) == *(_QWORD *)(*Blink + 16)
            && INET_ADDR_EQUAL(*(_WORD *)(v22 + 24), a1 + 112, Blink[2]) )
          {
LABEL_35:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            return 3221225994LL;
          }
        }
      }
    }
    *(_OWORD *)&v28.ChainHead = 0LL;
    for ( j = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v10 + 8) + 120LL), v3, &v28);
          j;
          j = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v10 + 8) + 120LL), &v28) )
    {
      if ( *(_WORD *)(a1 + 134) == HIWORD(j[4].Signature) && *(_WORD *)(a1 + 132) == WORD2(j[4].Signature) )
      {
        v24 = *(_QWORD *)(a1 + 72);
        if ( (_LIST_ENTRY *)v24 == j[2].Linkage.Blink
          && *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) == *(_QWORD *)(j[2].Signature + 16)
          && INET_ADDR_EQUAL(*(_WORD *)(v24 + 24), a1 + 112, (__int64)&j[4]) )
        {
          goto LABEL_35;
        }
      }
    }
    *(_OWORD *)&v30.ChainHead = 0LL;
    for ( k = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v10 + 8) + 40LL), v3, &v30);
          ;
          k = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v10 + 8) + 40LL), &v30) )
    {
      v15 = k;
      if ( !k )
      {
        v16 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)(v10 + 8) + 120LL);
        *a3 = 0;
        RtlInsertEntryHashTable(v16, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16), v3, &v28);
        TcpCountSynRcvdInPartition(v10, 0LL);
        *(_DWORD *)(v10 + 144) = 2048;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v17 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
        RtlInsertEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v17 + 16) + 120LL),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
          v4,
          0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(192 * v18 + *(_QWORD *)(*(_QWORD *)(a1 + 72) + 128LL) + 68);
LABEL_11:
        *(_BYTE *)(a1 + 138) |= 1u;
        return 0LL;
      }
      if ( *(_WORD *)(a1 + 134) == WORD2(k[3].Linkage.Flink) && *(_WORD *)(a1 + 132) == WORD1(k[3].Linkage.Flink) )
      {
        v25 = *(_QWORD *)(a1 + 72);
        if ( (_LIST_ENTRY *)v25 == k[2].Linkage.Flink
          && *(_LIST_ENTRY **)(*(_QWORD *)(a1 + 80) + 16LL) == k[3].Linkage.Blink[1].Flink
          && INET_ADDR_EQUAL(*(_WORD *)(v25 + 24), a1 + 112, (__int64)&k[3].Signature) )
        {
          break;
        }
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)&v15[2].Signature);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v15[2].Linkage.Blink);
    if ( !BYTE5(v15[2].Signature) )
    {
      TcpDereferenceTimeWaitTcb(v15);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v15[2].Linkage.Blink);
      LockArray_high = v31;
      continue;
    }
    break;
  }
  if ( (unsigned __int8)TcpCanAssassinateTimeWaitTcb(v15, *(unsigned int *)(a1 + 144), a1 + 140) )
  {
    TcpReplaceTimeWaitTcbWithSynTcb(v26);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v15[2].Linkage.Blink);
    TcpDereferenceTimeWaitTcb(v15);
    *a3 = 1;
    goto LABEL_11;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v15[2].Linkage.Blink);
  TcpDereferenceTimeWaitTcb(v15);
  return 3221225994LL;
}
