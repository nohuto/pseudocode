/*
 * XREFs of DeleteFromIndex @ 0x1C00E772C
 * Callers:
 *     NtOfsDeleteRecords @ 0x1C00CB474 (NtOfsDeleteRecords.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E7C44 (NtfsDeleteIndexEntry.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C025F4D0 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C025F954 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddIndexEntry @ 0x1C00E4688 (NtfsAddIndexEntry.c)
 *     AddToIndex @ 0x1C00E493C (AddToIndex.c)
 *     DeleteSimple @ 0x1C00E74D0 (DeleteSimple.c)
 *     PruneIndex @ 0x1C0130834 (PruneIndex.c)
 *     NtOfsAddRecords @ 0x1C01315F4 (NtOfsAddRecords.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C02068F8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C02079A8 (NtfsAttachRepairInfo_IndexOffset.c)
 */

void __fastcall DeleteFromIndex(__int64 a1, __int64 a2, _QWORD *a3)
{
  _WORD *PoolWithTag; // rbx
  __int64 v7; // r13
  unsigned __int16 *v8; // r12
  unsigned __int64 v9; // r15
  unsigned int *v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  int v13; // [rsp+20h] [rbp-98h]
  void *Src; // [rsp+D0h] [rbp+18h]
  __int64 v15; // [rsp+D8h] [rbp+20h]

  PoolWithTag = 0LL;
  v7 = a3[38];
  v8 = 0LL;
  v15 = 0LL;
  v9 = *(_QWORD *)(v7 + 24);
  if ( (*(_BYTE *)(v9 + 12) & 1) != 0 )
  {
    v8 = *(unsigned __int16 **)(v7 + 24);
    v15 = a3[38];
    v7 = a3[13];
    a3[38] = v7;
    v10 = (unsigned int *)(*(_QWORD *)(v7 + 8) + 24LL);
    v11 = (unsigned __int64)v10 + *v10;
    if ( v11 < (unsigned __int64)v10
      || (v12 = *(_QWORD *)(v7 + 8) + 24LL + *(unsigned int *)(*(_QWORD *)(v7 + 8) + 32LL), v11 + 16 > v12) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 176) + 8,
        1320061,
        0,
        *(_QWORD *)(a2 + 176) + 8LL,
        *(_QWORD *)(a2 + 176),
        *(_DWORD *)(a2 + 248),
        *(_WORD *)(a2 + 256) >> 1,
        *(void **)(a2 + 264));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1250014247DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14247Du);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1320061LL);
    }
    do
    {
      v9 = v11;
      v11 += *(unsigned __int16 *)(v11 + 8);
      if ( v11 < (unsigned __int64)v10 || v11 + 16 > v12 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 176) + 8,
          1320072,
          0,
          *(_QWORD *)(a2 + 176) + 8LL,
          *(_QWORD *)(a2 + 176),
          *(_DWORD *)(a2 + 248),
          *(_WORD *)(a2 + 256) >> 1,
          *(void **)(a2 + 264));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12600142488LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142488u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1320072LL);
      }
      if ( !*(_WORD *)(v11 + 8) )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, v13, a2, (__int64)a3, v7, 0LL, v11);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142494u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1320084LL);
      }
    }
    while ( (*(_BYTE *)(v11 + 12) & 2) == 0 );
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned __int16 *)(v9 + 8) + 8LL, 0x4946744Eu);
    memmove(PoolWithTag, (const void *)v9, *(unsigned __int16 *)(v9 + 8));
  }
  DeleteSimple(a1, a2, (unsigned __int16 *)v9, (__int64)a3);
  if ( v7 != a3[12] )
    PruneIndex(a1, a2, (__int64)a3);
  if ( v8 )
  {
    if ( v15 == a3[12] )
      v8 = *(unsigned __int16 **)(v15 + 24);
    Src = *(void **)((char *)v8 + v8[4] - 8);
    a3[38] = v15;
    DeleteSimple(a1, a2, v8, (__int64)a3);
    if ( v8 )
    {
      PoolWithTag[6] |= 1u;
      PoolWithTag[4] += 8;
      *(_QWORD *)((char *)PoolWithTag + (unsigned __int16)PoolWithTag[4] - 8) = Src;
      AddToIndex(a1, a2, PoolWithTag, (__int64)a3, 0LL, 1);
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
    }
  }
  if ( PoolWithTag )
  {
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      NtOfsAddRecords(a1, a2);
    else
      NtfsAddIndexEntry(
        a1,
        a2,
        (_DWORD)PoolWithTag + 16,
        (unsigned __int16)PoolWithTag[5],
        (__int64)PoolWithTag,
        0LL,
        0LL);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
