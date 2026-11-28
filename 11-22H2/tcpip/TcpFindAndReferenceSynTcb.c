/*
 * XREFs of TcpFindAndReferenceSynTcb @ 0x1C014EA68
 * Callers:
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C00BCA20 (TcpSetConnectionObject.c)
 * Callees:
 *     TcpComputeHashKey @ 0x1C0004AE4 (TcpComputeHashKey.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00BCD44 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 */

_LIST_ENTRY **__fastcall TcpFindAndReferenceSynTcb(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        _LIST_ENTRY **a4,
        unsigned __int16 a5)
{
  unsigned int v9; // ebx
  volatile signed __int32 **LockPartitionAtDpcLevel; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // rbx
  bool v13; // zf
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-38h] BYREF

  v9 = TcpComputeHashKey(a1, a2, (__int64)a4, a5, a3, 1);
  memset(&Context, 0, sizeof(Context));
  LockPartitionAtDpcLevel = TcpGetAndReadLockPartitionAtDpcLevel(v9);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)LockPartitionAtDpcLevel[1] + 3, v9, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)LockPartitionAtDpcLevel[1] + 3, &Context) )
  {
    if ( !i )
    {
      _InterlockedDecrement(*LockPartitionAtDpcLevel + 2);
      return 0LL;
    }
    p_Blink = &i[-1].Linkage.Blink;
    if ( HIWORD(i[4].Signature) == a5
      && *((_WORD *)p_Blink + 66) == a3
      && p_Blink[9] == (_LIST_ENTRY *)a1
      && p_Blink[10] == (_LIST_ENTRY *)a2 )
    {
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        if ( p_Blink[15] != a4[1] )
          continue;
        v13 = p_Blink[14] == *a4;
      }
      else
      {
        v13 = *((_DWORD *)p_Blink + 28) == *(_DWORD *)a4;
      }
      if ( v13 )
        break;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)p_Blink + 2);
  _InterlockedDecrement(*LockPartitionAtDpcLevel + 2);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
  return p_Blink;
}
