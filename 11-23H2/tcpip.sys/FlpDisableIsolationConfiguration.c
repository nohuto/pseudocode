/*
 * XREFs of FlpDisableIsolationConfiguration
 * Callers:
 *     FlUnbindAdapter
 * Callees:
 *     FlIfDeleteCompartment
 *     FlIfDisableIsolationInterface
 *     FlpDeleteInterface
 *     FlpDestroyInterface
 *     FlpGetFirstClientInterface
 *     FlpGetNextClientInterface
 */

__int64 __fastcall FlpDisableIsolationConfiguration(__int64 a1)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rbx
  _LIST_ENTRY *Flink; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *Blink; // rcx
  _LIST_ENTRY *v5; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v6; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v8; // [rsp+20h] [rbp-38h] BYREF

  memset(&v8, 0, sizeof(v8));
  for ( i = FlpGetFirstClientInterface(a1, &v8); i; i = FlpGetNextClientInterface(a1, &v8) )
  {
    if ( i != (PRTL_DYNAMIC_HASH_TABLE_ENTRY)i[2].Linkage.Flink[13].Flink )
    {
      FlpDeleteInterface(i);
      FlIfDisableIsolationInterface(
        *(void **)(a1 + 944),
        HIDWORD(i[3].Linkage.Flink),
        *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL));
      FlIfDeleteCompartment((unsigned int)i[3].Linkage.Flink);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&i[1], 0xFFFFFFFF) == 1 )
      {
        Flink = i[2].Linkage.Flink;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Flink[3].Blink, 0xFFFFFFFF) == 1 )
        {
          FlpDestroyInterface((char *)Flink);
        }
        Blink = (_EX_RUNDOWN_REF_CACHE_AWARE *)i[1].Linkage.Blink;
        if ( Blink )
        {
          ExFreeCacheAwareRundownProtection(Blink);
        }
        ExFreePoolWithTag(i, 0);
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&i[1], 0xFFFFFFFF) == 1 )
    {
      v5 = i[2].Linkage.Flink;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v5[3].Blink, 0xFFFFFFFF) == 1 )
      {
        FlpDestroyInterface((char *)v5);
      }
      v6 = (_EX_RUNDOWN_REF_CACHE_AWARE *)i[1].Linkage.Blink;
      if ( v6 )
      {
        ExFreeCacheAwareRundownProtection(v6);
      }
      ExFreePoolWithTag(i, 0);
    }
  }
  return 0LL;
}
