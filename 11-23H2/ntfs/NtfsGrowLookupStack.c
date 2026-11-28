/*
 * XREFs of NtfsGrowLookupStack @ 0x1C024C964
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00FC190 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C01231A4 (AddToIndex.c)
 *     NtfsPushIndexRoot @ 0x1C024CB2C (NtfsPushIndexRoot.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C0210D60 (NtfsAttachRepairInfo_IndexCycle.c)
 */

char *__fastcall NtfsGrowLookupStack(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned __int16 v4; // si
  unsigned __int16 v6; // ax
  char *PoolWithTag; // rbp
  void *v11; // rcx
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
      NtfsAttachRepairInfo_IndexCycle(a1, a2, (_LIST_ENTRY *)0x16F00141041LL, (__int64)a4, v17, a2, a3, *a4 - 64LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141041u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1314881LL);
    }
    v4 = v6 + 14;
    *(_WORD *)(a2 + 728) = v6 + 14;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int64)v4 << 6, 0x4946744Eu);
  memset(PoolWithTag, 0, (unsigned __int64)v4 << 6);
  memmove(PoolWithTag, *(const void **)(a3 + 96), (unsigned __int64)*(unsigned __int16 *)(a3 + 328) << 6);
  v11 = *(void **)(a3 + 96);
  if ( v11 != (void *)(a3 + 112) )
    ExFreePoolWithTag(v11, 0);
  v12 = PoolWithTag + 64;
  v13 = &PoolWithTag[-*(_QWORD *)(a3 + 96)];
  *(_QWORD *)(a3 + 304) += v13;
  *(_QWORD *)(a3 + 104) += v13;
  *a4 += v13;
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
