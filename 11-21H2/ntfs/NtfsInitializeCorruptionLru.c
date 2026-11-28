/*
 * XREFs of NtfsInitializeCorruptionLru @ 0x1C020B5E4
 * Callers:
 *     NtfsTestCorruptionLru @ 0x1C020D70C (NtfsTestCorruptionLru.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 */

__int64 __fastcall NtfsInitializeCorruptionLru(__int64 a1)
{
  struct _ERESOURCE *v1; // rdi
  char v3; // si
  _RTL_DYNAMIC_HASH_TABLE *PoolWithTag; // rax
  _RTL_DYNAMIC_HASH_TABLE *v5; // rbx
  unsigned int v6; // r8d
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp+8h] BYREF

  v1 = (struct _ERESOURCE *)(a1 + 7000);
  v3 = 0;
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a1 + 7000)) )
  {
    v3 = 1;
    ExAcquireResourceExclusiveLite(v1, 1u);
  }
  PoolWithTag = (_RTL_DYNAMIC_HASH_TABLE *)ExAllocatePoolWithTag(PoolType, 0x40uLL, 0x6346744Eu);
  v5 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
    {
      v6 = 4338264;
LABEL_9:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v6);
      return 3221225626LL;
    }
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, 0x40uLL);
  HashTable = v5;
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    ExFreePoolWithTag(v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 4338280;
      goto LABEL_9;
    }
    return 3221225626LL;
  }
  *(_QWORD *)&v5[1].TableSize = v5 + 1;
  *(_QWORD *)&v5[1].Flags = v5 + 1;
  *(_QWORD *)(a1 + 7104) = v5;
  if ( v3 )
    ExReleaseResourceLite(v1);
  return 0LL;
}
