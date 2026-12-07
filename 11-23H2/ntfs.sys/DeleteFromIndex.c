/*
 * XREFs of DeleteFromIndex
 * Callers:
 *     NtfsDeleteIndexEntry
 *     NtfsVerifyAndFixFileNameInIndex
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtOfsDeleteRecords
 * Callees:
 *     AddToIndex
 *     DeleteSimple
 *     memmove
 *     NtfsAddIndexEntry
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsAddRecords
 *     PruneIndex
 */

void __fastcall DeleteFromIndex(_LIST_ENTRY *a1, __int64 a2, _QWORD *a3)
{
  unsigned __int16 *PoolWithTag; // rbx
  _QWORD *v7; // r13
  __int64 v8; // r12
  __int64 v9; // r15
  unsigned int *v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  __int64 v13; // r8
  unsigned __int16 *v14; // r15
  __int64 v15; // r13
  __int64 v16; // rcx
  int v17; // [rsp+20h] [rbp-98h]
  _QWORD v18[2]; // [rsp+70h] [rbp-48h] BYREF
  __int64 v19; // [rsp+80h] [rbp-38h]
  char *v20; // [rsp+88h] [rbp-30h]
  void *Src; // [rsp+D0h] [rbp+18h] BYREF
  _QWORD *v22; // [rsp+D8h] [rbp+20h]

  PoolWithTag = 0LL;
  v7 = (_QWORD *)a3[38];
  v8 = 0LL;
  v22 = 0LL;
  v9 = v7[3];
  Src = (void *)v9;
  if ( (*(_BYTE *)(v9 + 12) & 1) != 0 )
  {
    v8 = v9;
    v22 = v7;
    v7 = (_QWORD *)a3[13];
    a3[38] = v7;
    v10 = (unsigned int *)(v7[1] + 24LL);
    v11 = (unsigned __int64)v10 + *v10;
    if ( v11 < (unsigned __int64)v10 || (v12 = v7[1] + 24LL + *(unsigned int *)(v7[1] + 32LL), v11 + 16 > v12) )
    {
      NtfsAttachCorruption_IndexAttribute(
        (__int64)a1,
        *(_QWORD *)(a2 + 176) + 8LL,
        0x1250014248FLL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        *(_DWORD *)(a2 + 248),
        *(_WORD *)(a2 + 256) >> 1,
        *(void **)(a2 + 264));
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x1250014248FLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14248Fu);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        1320079LL);
    }
    do
    {
      v9 = v11;
      Src = (void *)v11;
      v11 += *(unsigned __int16 *)(v11 + 8);
      if ( v11 < (unsigned __int64)v10 || v11 + 16 > v12 )
      {
        NtfsAttachCorruption_IndexAttribute(
          (__int64)a1,
          *(_QWORD *)(a2 + 176) + 8LL,
          0x1260014249ALL,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          *(_DWORD *)(a2 + 248),
          *(_WORD *)(a2 + 256) >> 1,
          *(void **)(a2 + 264));
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x1260014249ALL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14249Au);
        }
        NtfsRaiseStatusInternal(
          (__int64)a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          1320090LL);
      }
      if ( !*(_WORD *)(v11 + 8) )
      {
        NtfsAttachRepairInfo_IndexOffset(
          (__int64)a1,
          (__int64)v10,
          (_LIST_ENTRY *)0x133001424A6LL,
          0,
          v17,
          a2,
          (__int64)a3,
          v7,
          0LL,
          v11);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1424A6u);
        }
        NtfsRaiseStatusInternal(
          (__int64)a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          1320102LL);
      }
    }
    while ( (*(_BYTE *)(v11 + 12) & 2) == 0 );
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned __int16 *)(v9 + 8) + 8LL, 'IFtN');
    memmove(PoolWithTag, (const void *)v9, *(unsigned __int16 *)(v9 + 8));
  }
  DeleteSimple(a1, a2, v9, (__int64)a3);
  v14 = 0LL;
  Src = 0LL;
  if ( v7 == (_QWORD *)a3[12] )
  {
    v15 = 0LL;
  }
  else
  {
    PruneIndex(a1, a2, (__int64)a3, (__int64)&Src);
    v15 = a3[38];
    v14 = (unsigned __int16 *)Src;
  }
  if ( v8 )
  {
    if ( v22 == (_QWORD *)a3[12] )
    {
      v8 = v22[3];
    }
    Src = *(void **)(*(unsigned __int16 *)(v8 + 8) + v8 - 8);
    a3[38] = v22;
    DeleteSimple(a1, a2, v8, (__int64)a3);
    if ( (unsigned __int16 *)v8 == v14 )
    {
      v14 = 0LL;
      Src = 0LL;
    }
    else
    {
      PoolWithTag[6] |= 1u;
      v16 = (unsigned __int16)(PoolWithTag[4] + 8);
      PoolWithTag[4] = v16;
      *(_QWORD *)((char *)PoolWithTag + v16 - 8) = Src;
      if ( AddToIndex(a1, a2, (unsigned __int64 *)PoolWithTag, (__int64)a3, 0LL, 1) )
      {
        v15 += 64LL;
      }
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
    }
  }
  if ( v14 )
  {
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, v14[4], 'IFtN');
    memmove(PoolWithTag, v14, v14[4]);
    PoolWithTag[6] &= ~1u;
    PoolWithTag[4] -= 8;
    a3[38] = v15;
    DeleteSimple(a1, a2, (__int64)v14, (__int64)a3);
  }
  if ( PoolWithTag )
  {
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      v18[0] = 0LL;
      v19 = 0LL;
      LODWORD(v20) = 0;
      v18[1] = PoolWithTag + 8;
      LODWORD(v18[0]) = PoolWithTag[5];
      v20 = (char *)PoolWithTag + *PoolWithTag;
      LODWORD(v19) = PoolWithTag[1];
      NtOfsAddRecords(a1, a2, v13, (__int64)v18);
    }
    else
    {
      NtfsAddIndexEntry((__int64)a1, a2, (__int64)(PoolWithTag + 8), PoolWithTag[5], PoolWithTag, 0LL, 0LL);
    }
  }
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
}
