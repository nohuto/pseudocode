/*
 * XREFs of NtfsInitializeTornWriteLru @ 0x1C0220B7C
 * Callers:
 *     NtfsTestTornWriteLru @ 0x1C02240B0 (NtfsTestTornWriteLru.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsInitializeTornWriteLru(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE *PoolWithTag; // rax
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbx
  unsigned int v4; // r8d
  _RTL_DYNAMIC_HASH_TABLE *v5; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v7; // [rsp+20h] [rbp-18h]
  unsigned int v8; // [rsp+48h] [rbp+10h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+50h] [rbp+18h] BYREF

  HashTable = 0LL;
  v8 = 0;
  PoolWithTag = (_RTL_DYNAMIC_HASH_TABLE *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x400), 0x40uLL, 0x4446744Eu);
  v3 = PoolWithTag;
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_5:
      v8 = -1073741670;
      v5 = v7;
      goto LABEL_10;
    }
    v4 = 812706;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v4);
    goto LABEL_5;
  }
  HashTable = PoolWithTag;
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_5;
    v4 = 812714;
    goto LABEL_4;
  }
  *(_QWORD *)&v3[1].TableSize = v3 + 1;
  *(_QWORD *)&v3[1].Flags = v3 + 1;
  *(_QWORD *)(a1 + 11848) = v3;
  v5 = 0LL;
LABEL_10:
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  if ( NtfsStatusDebugFlags && v8 )
    NtfsStatusTraceAndDebugInternal(0LL, v8, 0xC66C0u);
  return v8;
}
