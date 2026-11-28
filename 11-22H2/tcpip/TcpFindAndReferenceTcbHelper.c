/*
 * XREFs of TcpFindAndReferenceTcbHelper @ 0x1C00BCC30
 * Callers:
 *     TcpSetConnectionObject @ 0x1C00BCA20 (TcpSetConnectionObject.c)
 *     TcpGetTcbConnectionParameters @ 0x1C01426E0 (TcpGetTcbConnectionParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0148EEC (TcpInspectFindAndReferenceTcb.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C0151AC4 (TcpRecordSoftErrorDatagram.c)
 * Callees:
 *     TcpComputeHashKey @ 0x1C0004AE4 (TcpComputeHashKey.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00BCD44 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 */

_LIST_ENTRY **__fastcall TcpFindAndReferenceTcbHelper(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        _LIST_ENTRY **a4,
        unsigned __int16 a5)
{
  __int64 v9; // rbx
  PRTL_DYNAMIC_HASH_TABLE *LockPartitionAtDpcLevel; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // rdx
  _LIST_ENTRY *v13; // r8
  _LIST_ENTRY *Flink; // rcx
  bool v15; // zf
  _LIST_ENTRY **result; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-38h] BYREF

  v9 = (unsigned int)TcpComputeHashKey(a1, a2, (__int64)a4, a5, a3, 1);
  memset(&Context, 0, sizeof(Context));
  LockPartitionAtDpcLevel = (PRTL_DYNAMIC_HASH_TABLE *)TcpGetAndReadLockPartitionAtDpcLevel(v9);
  for ( i = RtlLookupEntryHashTable(LockPartitionAtDpcLevel[1], (unsigned int)v9, &Context);
        i;
        i = RtlGetNextEntryHashTable(LockPartitionAtDpcLevel[1], &Context) )
  {
    p_Blink = &i[-2].Linkage.Blink;
    if ( WORD1(i[3].Linkage.Flink) == a5 && *((_WORD *)p_Blink + 56) == a3 && p_Blink[2] == (_LIST_ENTRY *)a1 )
    {
      v13 = p_Blink[3];
      if ( v13->Flink[1].Flink == *(_LIST_ENTRY **)(a2 + 16) )
      {
        Flink = v13[1].Flink;
        if ( *(_WORD *)(a1 + 24) == 23 )
        {
          if ( Flink->Blink != a4[1] )
            continue;
          v15 = Flink->Flink == *a4;
        }
        else
        {
          v15 = LODWORD(Flink->Flink) == *(_DWORD *)a4;
        }
        if ( v15 )
        {
          _InterlockedIncrement((volatile signed __int32 *)p_Blink + 26);
          goto LABEL_11;
        }
      }
    }
  }
  p_Blink = 0LL;
LABEL_11:
  result = p_Blink;
  _InterlockedDecrement((volatile signed __int32 *)&(*LockPartitionAtDpcLevel)->TableSize);
  return result;
}
