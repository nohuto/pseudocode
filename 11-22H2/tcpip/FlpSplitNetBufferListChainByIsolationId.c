/*
 * XREFs of FlpSplitNetBufferListChainByIsolationId @ 0x1C01BEEA0
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C005A1D0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C005ABB0 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     FlpGetIsolationId @ 0x1C01BEC94 (FlpGetIsolationId.c)
 */

ULONG *__fastcall FlpSplitNetBufferListChainByIsolationId(
        __int64 a1,
        _QWORD ***a2,
        char a3,
        _QWORD *a4,
        ULONG *a5,
        PRTL_DYNAMIC_HASH_TABLE_ENTRY *a6)
{
  _QWORD **v6; // r15
  ULONG v9; // ebp
  int IsolationId; // eax
  __int64 v11; // rcx
  _QWORD *v12; // rdi
  int v13; // r14d
  __int64 v14; // rsi
  volatile signed __int32 *v15; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rbx
  _QWORD **v18; // rax
  _QWORD *v19; // rcx
  ULONG *result; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE *HashTable; // [rsp+80h] [rbp+8h]
  KIRQL NewIrql; // [rsp+90h] [rbp+18h] BYREF
  _QWORD *v24; // [rsp+98h] [rbp+20h]

  v24 = a4;
  HashTable = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 168);
  v6 = *a2;
  Context.Signature = 0LL;
  NewIrql = 0;
  v9 = 1;
  *a6 = 0LL;
  IsolationId = FlpGetIsolationId(a1, (__int64)v6);
  v12 = *v6;
  v13 = IsolationId;
  while ( v12 && v13 == (unsigned int)FlpGetIsolationId(v11, (__int64)v12) )
  {
    v6 = (_QWORD **)v12;
    ++v9;
    v12 = (_QWORD *)*v12;
  }
  v14 = v11 + 40;
  v15 = (volatile signed __int32 *)(v11 + 40);
  *(_OWORD *)&Context.ChainHead = 0LL;
  if ( a3 )
    RtlAcquireReadLockAtDpcLevel(v15);
  else
    RtlAcquireReadLock(v15, &NewIrql);
  for ( i = RtlLookupEntryHashTable(HashTable, v13 | 0x80000000, &Context);
        ;
        i = RtlGetNextEntryHashTable(HashTable, &Context) )
  {
    v17 = i;
    if ( !i )
      break;
    if ( HIDWORD(i[3].Linkage.Flink) == v13 )
    {
      if ( ExAcquireRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)i[1].Linkage.Blink, v9) )
        *a6 = v17;
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v14 + 8));
  if ( !a3 )
    KeLowerIrql(NewIrql);
  v18 = *a2;
  v19 = v24;
  *v6 = 0LL;
  *a2 = (_QWORD **)v12;
  *v19 = v18;
  result = a5;
  *a5 = v9;
  return result;
}
