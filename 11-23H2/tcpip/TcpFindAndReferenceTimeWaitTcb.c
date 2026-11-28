/*
 * XREFs of TcpFindAndReferenceTimeWaitTcb @ 0x1C014F494
 * Callers:
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C00BD350 (TcpSetConnectionObject.c)
 * Callees:
 *     TcpComputeHashKey @ 0x1C0004AE4 (TcpComputeHashKey.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00BD674 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall TcpFindAndReferenceTimeWaitTcb(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        _QWORD *a4,
        unsigned __int16 a5)
{
  unsigned int v9; // ebx
  volatile signed __int32 **LockPartitionAtDpcLevel; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  bool v12; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-38h] BYREF

  v9 = TcpComputeHashKey(a1, a2, (__int64)a4, a5, a3, 1);
  memset(&Context, 0, sizeof(Context));
  LockPartitionAtDpcLevel = TcpGetAndReadLockPartitionAtDpcLevel(v9);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)LockPartitionAtDpcLevel[1] + 1, v9, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)LockPartitionAtDpcLevel[1] + 1, &Context) )
  {
    v13 = i;
    if ( !i )
    {
      _InterlockedDecrement(*LockPartitionAtDpcLevel + 2);
      return 0LL;
    }
    if ( WORD2(i[3].Linkage.Flink) == a5
      && WORD1(i[3].Linkage.Flink) == a3
      && i[2].Linkage.Flink == (_LIST_ENTRY *)a1
      && i[3].Linkage.Blink[1].Flink == *(_LIST_ENTRY **)(a2 + 16) )
    {
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        if ( i[4].Linkage.Flink != (_LIST_ENTRY *)a4[1] )
          continue;
        v12 = i[3].Signature == *a4;
      }
      else
      {
        v12 = LODWORD(i[3].Signature) == *(_DWORD *)a4;
      }
      if ( v12 )
        break;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)&i[2].Signature);
  _InterlockedDecrement(*LockPartitionAtDpcLevel + 2);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&i[2].Linkage.Blink);
  return v13;
}
