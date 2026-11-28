/*
 * XREFs of FlpFindClientInterface @ 0x1C01B12AC
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C00A3CB8 (FlpProcessIsolationConfiguration.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C00A3D88 (FlpDeleteStaleIsolationConfiguration.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall FlpFindClientInterface(_RTL_DYNAMIC_HASH_TABLE *a1, unsigned int a2)
{
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+58h] [rbp+10h] BYREF

  v3 = a1 + 4;
  v5 = 0LL;
  NewIrql = 0;
  memset(&Context, 0, sizeof(Context));
  RtlAcquireReadLock((volatile signed __int32 *)&a1[1], &NewIrql);
  for ( i = RtlLookupEntryHashTable(v3, a2 | 0x80000000LL, &Context); i; i = RtlGetNextEntryHashTable(v3, &Context) )
  {
    v5 = i;
    if ( HIDWORD(i[3].Linkage.Flink) == a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&i[1]);
      break;
    }
    v5 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)&a1[1].TableSize);
  KeLowerIrql(NewIrql);
  return v5;
}
