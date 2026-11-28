/*
 * XREFs of NtfsGrowLookupStack @ 0x1C0243260
 * Callers:
 *     AddToIndex @ 0x1C00E493C (AddToIndex.c)
 *     FindFirstIndexEntry @ 0x1C00EEDB0 (FindFirstIndexEntry.c)
 *     NtfsPushIndexRoot @ 0x1C024342C (NtfsPushIndexRoot.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C02077B0 (NtfsAttachRepairInfo_IndexCycle.c)
 */

char *__fastcall NtfsGrowLookupStack(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned __int16 v4; // si
  unsigned __int16 v6; // ax
  char *PoolWithTag; // rbp
  __int64 v11; // rax
  char *v12; // rcx
  char *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  char *result; // rax
  int v17; // [rsp+20h] [rbp-28h]

  v4 = *(_WORD *)(a2 + 728);
  v6 = *(_WORD *)(a3 + 328);
  if ( v4 <= v6 )
  {
    if ( v6 >= 0x65u )
    {
      NtfsAttachRepairInfo_IndexCycle(a1, a2, (_LIST_ENTRY *)0x16F0014102FLL, (__int64)a4, v17, a2, a3, *a4 - 64LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14102Fu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1314863LL);
    }
    v4 = v6 + 14;
    *(_WORD *)(a2 + 728) = v6 + 14;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int64)v4 << 6, 0x4946744Eu);
  memset(PoolWithTag, 0, (unsigned __int64)v4 << 6);
  memmove(PoolWithTag, *(const void **)(a3 + 96), (unsigned __int64)*(unsigned __int16 *)(a3 + 328) << 6);
  v11 = *(_QWORD *)(a3 + 96);
  if ( v11 != a3 + 112 )
  {
    ExFreePoolWithTag(*(PVOID *)(a3 + 96), 0);
    v11 = *(_QWORD *)(a3 + 96);
  }
  v12 = PoolWithTag + 64;
  v13 = &PoolWithTag[-v11];
  *(_QWORD *)(a3 + 304) += &PoolWithTag[-v11];
  *(_QWORD *)(a3 + 104) += &PoolWithTag[-v11];
  *a4 += &PoolWithTag[-v11];
  while ( 1 )
  {
    result = &PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a3 + 328)];
    if ( v12 >= result )
      break;
    v14 = *((_QWORD *)v12 + 6);
    if ( v14 )
      *((_QWORD *)v12 + 6) = &v13[v14];
    v15 = *((_QWORD *)v12 + 7);
    if ( v15 )
      *((_QWORD *)v12 + 7) = &v13[v15];
    v12 += 64;
  }
  *(_QWORD *)(a3 + 96) = PoolWithTag;
  *(_WORD *)(a3 + 328) = v4;
  return result;
}
