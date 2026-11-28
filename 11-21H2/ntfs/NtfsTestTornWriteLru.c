/*
 * XREFs of NtfsTestTornWriteLru @ 0x1C021A824
 * Callers:
 *     NtfsLogTornWrite @ 0x1C02174AC (NtfsLogTornWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C0038272 (_local_unwind_0.c)
 *     NtfsFreeTornWriteLruElement @ 0x1C02171F0 (NtfsFreeTornWriteLruElement.c)
 *     NtfsInitializeTornWriteLru @ 0x1C0217378 (NtfsInitializeTornWriteLru.c)
 */

__int64 __fastcall NtfsTestTornWriteLru(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  char v5; // r14
  struct _ERESOURCE *v6; // r12
  __int64 v7; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v9; // rax
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v12; // rdi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v13; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTag; // r14
  _LIST_ENTRY *v15; // rsi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v16; // rax
  _LIST_ENTRY *v17; // rcx
  __int64 v19; // [rsp+0h] [rbp-68h] BYREF
  char v20; // [rsp+20h] [rbp-48h]
  signed int v21; // [rsp+24h] [rbp-44h]
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v22; // [rsp+28h] [rbp-40h]
  __int64 *v23; // [rsp+30h] [rbp-38h]

  v23 = &v19;
  v4 = 0;
  v20 = 0;
  v21 = 0;
  v5 = 0;
  v22 = 0LL;
  v6 = (struct _ERESOURCE *)(a1 + 11488);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 11488), 1u);
  v20 = 1;
  v7 = *(_QWORD *)(a1 + 11592);
  if ( v7 )
  {
LABEL_11:
    if ( v5 || (v8 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7, (unsigned int)(*a2 + 1), 0LL)) == 0LL )
    {
      PoolWithTag = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTag(
                                                       (POOL_TYPE)(PoolType | 0x400),
                                                       0x28uLL,
                                                       0x4446744Eu);
      v22 = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC67EAu);
        v4 = -1073741670;
        goto LABEL_28;
      }
      while ( 1 )
      {
        v15 = (_LIST_ENTRY *)(v7 + 40);
        if ( *(int *)(v7 + 56) < 64 )
          break;
        NtfsFreeTornWriteLruElement(
          (_RTL_DYNAMIC_HASH_TABLE *)v7,
          (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&v15->Flink[-2].Blink);
        ++*(_DWORD *)(v7 + 60);
      }
      RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7, PoolWithTag, (unsigned int)(*a2 + 1), 0LL);
      v16 = PoolWithTag + 1;
      v17 = *(_LIST_ENTRY **)(v7 + 48);
      if ( v17->Flink == v15 )
      {
        v16->Linkage.Flink = v15;
        PoolWithTag[1].Linkage.Blink = v17;
        v17->Flink = &v16->Linkage;
        *(_QWORD *)(v7 + 48) = v16;
        ++*(_DWORD *)(v7 + 56);
        v22 = 0LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xC6828u);
        v4 = -1073741275;
        goto LABEL_28;
      }
    }
    else
    {
      v9 = v8 + 1;
      Flink = v9->Linkage.Flink;
      Blink = v9->Linkage.Blink;
      if ( (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v9->Linkage.Flink->Blink == v9
        && (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink->Flink == v9 )
      {
        Blink->Flink = Flink;
        Flink->Blink = Blink;
        v12 = (_LIST_ENTRY *)(v7 + 40);
        v13 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v12->Blink;
        if ( *v13 == (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v12 )
        {
          v9->Linkage.Flink = v12;
          v9->Linkage.Blink = (_LIST_ENTRY *)v13;
          *v13 = v9;
          v12->Blink = &v9->Linkage;
LABEL_28:
          v21 = v4;
          goto LABEL_29;
        }
      }
    }
    __fastfail(3u);
  }
  v21 = NtfsInitializeTornWriteLru(a1);
  if ( v21 >= 0 )
  {
    v5 = 1;
    v7 = *(_QWORD *)(a1 + 11592);
    goto LABEL_11;
  }
  v4 = v21;
  if ( NtfsStatusDebugFlags
    && (unsigned int)v21 < 0xFFFFFFED
    && v21 != -1073741802
    && v21 != -1073741807
    && (unsigned int)(v21 + 2147483643) > 1
    && v21 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v21, 0xC67A7u);
  }
LABEL_29:
  ExReleaseResourceLite(v6);
  return v4;
}
