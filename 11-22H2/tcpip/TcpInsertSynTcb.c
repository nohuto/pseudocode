/*
 * XREFs of TcpInsertSynTcb @ 0x1C008E01C
 * Callers:
 *     TcpCompleteAcceptSynTcb @ 0x1C008DDC0 (TcpCompleteAcceptSynTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0004A58 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpCountSynRcvdInPartition @ 0x1C008E280 (TcpCountSynRcvdInPartition.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00ABEDC (TcpDereferenceTimeWaitTcb.c)
 *     TcpCanAssassinateTimeWaitTcb @ 0x1C014EC4C (TcpCanAssassinateTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C014F080 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 */

__int64 __fastcall TcpInsertSynTcb(__int64 a1, char a2, _BYTE *a3)
{
  unsigned __int64 v3; // r12
  _WORD *v4; // rdi
  __int64 *v5; // r15
  _WORD *v8; // r14
  PKSPIN_LOCK *v9; // rax
  PKSPIN_LOCK *v10; // rsi
  PKSPIN_LOCK *v11; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY j; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY k; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v16; // rcx
  PKSPIN_LOCK *v17; // rax
  __int64 v18; // rax
  __int64 v20; // r8
  _LIST_ENTRY *Blink; // r9
  _LIST_ENTRY *Flink; // rcx
  bool v23; // zf
  __int64 v24; // r9
  bool v25; // zf
  __int64 v26; // rdx
  bool v27; // zf
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v28; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v29; // rcx
  PKSPIN_LOCK *v30; // rax
  __int64 v31; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v33; // [rsp+38h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+50h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v35; // [rsp+68h] [rbp-18h] BYREF
  unsigned int LockArray_high; // [rsp+C0h] [rbp+40h]
  ULONG_PTR Signature; // [rsp+D8h] [rbp+58h]

  v3 = *(_QWORD *)(a1 + 32);
  v4 = (_WORD *)(a1 + 134);
  v5 = (__int64 *)(a1 + 72);
  v8 = (_WORD *)(a1 + 134);
  Signature = *(_QWORD *)(a1 + 56);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v33, 0, sizeof(v33));
  memset(&Context, 0, sizeof(Context));
  memset(&v35, 0, sizeof(v35));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  while ( 2 )
  {
    v9 = TcpGetAndWriteLockPartitionAtDpcLevel(v3, &LockHandle);
    v10 = v9;
    if ( a2 )
    {
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v9[1] + 2, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v11 = TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[2] + 2, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *(_BYTE *)(a1 + 138) &= ~1u;
      *(_BYTE *)(a1 + 136) = 2;
      a2 = 0;
      v10 = TcpGetAndWriteLockPartitionAtDpcLevel(v3, &LockHandle);
    }
    else
    {
      if ( LockArray_high == *((_DWORD *)v9 + 36) )
      {
        v29 = (_RTL_DYNAMIC_HASH_TABLE *)(v9[1] + 15);
        *a3 = 0;
        RtlInsertEntryHashTable(v29, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16), v3, 0LL);
        TcpCountSynRcvdInPartition(v10, 0LL);
        *((_DWORD *)v10 + 36) = 2048;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v30 = TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
        RtlInsertEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)v30[2] + 3,
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
          Signature,
          0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v31 = *v5;
        *(_BYTE *)(a1 + 138) |= 1u;
        ++*(_DWORD *)(192LL * LockArray_high + *(_QWORD *)(v31 + 128) + 68);
        return 0LL;
      }
      v8 = v4;
    }
    *(_OWORD *)&Context.ChainHead = 0LL;
    for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1], v3, &Context);
          i;
          i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1], &Context) )
    {
      if ( *v8 == WORD1(i[3].Linkage.Flink) && *(_WORD *)(a1 + 132) == LOWORD(i[3].Linkage.Flink) )
      {
        v20 = *(_QWORD *)(a1 + 72);
        if ( (_LIST_ENTRY *)v20 == i[-1].Linkage.Flink )
        {
          Blink = i[-1].Linkage.Blink;
          if ( *(_LIST_ENTRY **)(*(_QWORD *)(a1 + 80) + 16LL) == Blink->Flink[1].Flink )
          {
            Flink = Blink[1].Flink;
            if ( *(_WORD *)(v20 + 24) == 23 )
            {
              if ( *(_LIST_ENTRY **)(a1 + 120) != Flink->Blink )
                continue;
              v23 = *(_LIST_ENTRY **)(a1 + 112) == Flink->Flink;
            }
            else
            {
              v23 = *(_DWORD *)(a1 + 112) == LODWORD(Flink->Flink);
            }
            if ( v23 )
            {
LABEL_47:
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              return 3221225994LL;
            }
          }
        }
      }
    }
    *(_OWORD *)&v33.ChainHead = 0LL;
    for ( j = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1] + 3, v3, &v33);
          j;
          j = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1] + 3, &v33) )
    {
      if ( *v8 == HIWORD(j[4].Signature) && *(_WORD *)(a1 + 132) == WORD2(j[4].Signature) )
      {
        v24 = *(_QWORD *)(a1 + 72);
        if ( (_LIST_ENTRY *)v24 == j[2].Linkage.Blink
          && *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) == *(_QWORD *)(j[2].Signature + 16) )
        {
          if ( *(_WORD *)(v24 + 24) == 23 )
          {
            if ( *(_LIST_ENTRY **)(a1 + 120) != j[4].Linkage.Blink )
              continue;
            v25 = *(_LIST_ENTRY **)(a1 + 112) == j[4].Linkage.Flink;
          }
          else
          {
            v25 = *(_DWORD *)(a1 + 112) == LODWORD(j[4].Linkage.Flink);
          }
          if ( v25 )
            goto LABEL_47;
        }
      }
    }
    *(_OWORD *)&v35.ChainHead = 0LL;
    for ( k = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1] + 1, v3, &v35);
          ;
          k = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1] + 1, &v35) )
    {
      v15 = k;
      if ( !k )
      {
        v16 = (_RTL_DYNAMIC_HASH_TABLE *)(v10[1] + 15);
        *a3 = 0;
        RtlInsertEntryHashTable(v16, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16), v3, &v33);
        TcpCountSynRcvdInPartition(v10, 0LL);
        *((_DWORD *)v10 + 36) = 2048;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v17 = TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
        RtlInsertEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)v17[2] + 3,
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
          Signature,
          0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(192 * v18 + *(_QWORD *)(*(_QWORD *)(a1 + 72) + 128LL) + 68);
LABEL_11:
        *(_BYTE *)(a1 + 138) |= 1u;
        return 0LL;
      }
      if ( *v8 == WORD2(k[3].Linkage.Flink) && *(_WORD *)(a1 + 132) == WORD1(k[3].Linkage.Flink) )
      {
        v5 = (__int64 *)(a1 + 72);
        v26 = *(_QWORD *)(a1 + 72);
        if ( (_LIST_ENTRY *)v26 == k[2].Linkage.Flink
          && *(_LIST_ENTRY **)(*(_QWORD *)(a1 + 80) + 16LL) == k[3].Linkage.Blink[1].Flink )
        {
          if ( *(_WORD *)(v26 + 24) == 23 )
          {
            if ( *(_LIST_ENTRY **)(a1 + 120) != k[4].Linkage.Flink )
              continue;
            v27 = *(_QWORD *)(a1 + 112) == k[3].Signature;
          }
          else
          {
            v27 = *(_DWORD *)(a1 + 112) == LODWORD(k[3].Signature);
          }
          if ( v27 )
            break;
        }
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)&k[2].Signature);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v15[2].Linkage.Blink);
    if ( !BYTE5(v15[2].Signature) )
    {
      TcpDereferenceTimeWaitTcb(v15);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v15[2].Linkage.Blink);
      v4 = (_WORD *)(a1 + 134);
      continue;
    }
    break;
  }
  if ( (unsigned __int8)TcpCanAssassinateTimeWaitTcb(v15, *(unsigned int *)(a1 + 144), a1 + 140) )
  {
    TcpReplaceTimeWaitTcbWithSynTcb(v28);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v15[2].Linkage.Blink);
    TcpDereferenceTimeWaitTcb(v15);
    *a3 = 1;
    goto LABEL_11;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v15[2].Linkage.Blink);
  TcpDereferenceTimeWaitTcb(v15);
  return 3221225994LL;
}
