/*
 * XREFs of NtfsDefineNtfsMcbRange
 * Callers:
 *     NtfsAddAttributeAllocation
 *     NtfsLookupRealAllocationInternal
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 * Callees:
 *     memmove
 *     NtfsInsertNewRange
 *     NtfsUnloadMcbEntry
 */

char __fastcall NtfsDefineNtfsMcbRange(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v4; // al
  BOOLEAN v8; // r14
  __int64 v9; // rcx
  unsigned int v10; // eax
  int v11; // ecx
  unsigned int v12; // esi
  _BASE_MCB *v13; // r8
  __int64 v14; // rdx
  unsigned int v15; // eax
  int v16; // r8d
  unsigned int v17; // edi
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // r13
  __int64 *v21; // r15
  LONGLONG v22; // r8
  unsigned int v23; // r12d
  _QWORD *v24; // r13
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  ULONG Index; // [rsp+44h] [rbp-84h] BYREF
  int v31; // [rsp+48h] [rbp-80h]
  unsigned int v32; // [rsp+4Ch] [rbp-7Ch]
  int v33; // [rsp+50h] [rbp-78h]
  unsigned int v34; // [rsp+54h] [rbp-74h]
  unsigned int v35; // [rsp+58h] [rbp-70h]
  unsigned int v36; // [rsp+5Ch] [rbp-6Ch]
  LONGLONG Lbn; // [rsp+60h] [rbp-68h] BYREF
  PBASE_MCB Mcb; // [rsp+68h] [rbp-60h]
  unsigned int v39; // [rsp+70h] [rbp-58h]
  LONGLONG SectorCountFromLbn; // [rsp+78h] [rbp-50h] BYREF
  LONGLONG Vbn; // [rsp+80h] [rbp-48h] BYREF
  __int64 v42; // [rsp+88h] [rbp-40h]
  __int64 v43; // [rsp+90h] [rbp-38h]

  v4 = a4;
  v8 = 1;
  v9 = a1 + 32;
  v43 = v9;
  if ( !a4 )
  {
    ExAcquireAutoExpandPushLockExclusive(v9, 0LL);
    v4 = 0;
    v9 = a1 + 32;
  }
  if ( a3 >= a2 && *(_WORD *)(a1 + 8) == 1 )
  {
    v35 = 0;
    v31 = 0;
    v10 = 0;
    v32 = 0;
    v11 = *(_DWORD *)(a1 + 12) - 1;
    v31 = v11;
    while ( 1 )
    {
      while ( 1 )
      {
        v12 = (v11 + v10) >> 1;
        v13 = (_BASE_MCB *)(32LL * v12);
        Mcb = v13;
        v14 = *(_QWORD *)(a1 + 24);
        if ( *(_QWORD *)((char *)&v13->MaximumPairCount + v14) <= a2 || !v12 )
        {
          break;
        }
        v11 = v12 - 1;
        v31 = v12 - 1;
      }
      if ( *(_QWORD *)((char *)&v13->PoolType + v14) >= a2 || v12 == *(_DWORD *)(a1 + 12) - 1 )
      {
        break;
      }
      v10 = v12 + 1;
      v32 = v12 + 1;
    }
    v39 = (v11 + v10) >> 1;
    v33 = 0;
    v15 = 0;
    v34 = 0;
    v16 = *(_DWORD *)(a1 + 12) - 1;
    v33 = v16;
    while ( 1 )
    {
      while ( 1 )
      {
        v17 = (v16 + v15) >> 1;
        v18 = 32LL * v17;
        v19 = *(_QWORD *)(v18 + v14);
        if ( v19 <= a3 || !v17 )
        {
          break;
        }
        v16 = v17 - 1;
        v33 = v17 - 1;
      }
      v20 = *(_QWORD *)(v18 + v14 + 8);
      if ( v20 >= a3 || v17 == *(_DWORD *)(a1 + 12) - 1 )
      {
        break;
      }
      v15 = v17 + 1;
      v34 = v17 + 1;
    }
    v36 = (v16 + v15) >> 1;
    Index = v17 + 1;
    if ( a2 == v19 && v20 <= a3 && v17 + 1 == *(_DWORD *)(a1 + 12) )
    {
      *(_QWORD *)(v18 + v14 + 8) = a3;
LABEL_53:
      if ( !a4 )
      {
        ExReleaseAutoExpandPushLockExclusive(v43, 0LL);
      }
      return v8;
    }
    if ( a2 > v20 )
    {
      *(_QWORD *)(v18 + v14 + 8) = a3;
      if ( v20 == -1 && *(_QWORD *)(v18 + v14 + 16) )
      {
        NtfsUnloadMcbEntry(a1, v17);
      }
      if ( NtfsInsertNewRange(a1, a2, v17, 1) && (v20 + 1 >= a2 || v20 == -1 || NtfsInsertNewRange(a1, v20 + 1, v12, 1)) )
      {
        goto LABEL_53;
      }
      goto LABEL_25;
    }
    if ( a3 >= v20 || NtfsInsertNewRange(a1, a3 + 1, v17, 0) )
    {
      v21 = (__int64 *)((char *)Mcb + *(_QWORD *)(a1 + 24));
      v42 = v21[2];
      if ( *v21 >= a2 )
      {
        goto LABEL_29;
      }
      if ( NtfsInsertNewRange(a1, a2, v12, 0) )
      {
        v39 = ++v12;
        v21 = (__int64 *)(*(_QWORD *)(a1 + 24) + 32LL * v12);
        v42 = v21[2];
        v17 = Index;
        v36 = Index;
LABEL_29:
        while ( v12 != v17 )
        {
          Vbn = 0LL;
          v22 = 0LL;
          Lbn = 0LL;
          SectorCountFromLbn = 0LL;
          Index = 0;
          v23 = v12 + 1;
          v24 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * (v12 + 1));
          v25 = v24[2];
          if ( v25 )
          {
            Vbn = 0LL;
            Mcb = (PBASE_MCB)(v25 + 40);
            LOBYTE(v25) = FsRtlLookupBaseMcbEntry(
                            (PBASE_MCB)(v25 + 40),
                            0LL,
                            &Lbn,
                            &SectorCountFromLbn,
                            0LL,
                            0LL,
                            &Index);
            v22 = Lbn;
          }
          else
          {
            Mcb = (PBASE_MCB)40;
          }
          v26 = v42;
          if ( v42 )
          {
            while ( (_BYTE)v25 )
            {
              if ( v22 != -1 )
              {
                v8 = FsRtlAddBaseMcbEntry((PBASE_MCB)(v26 + 40), Vbn + *v24 - *v21, v22, SectorCountFromLbn);
                if ( !v8 )
                {
                  goto LABEL_53;
                }
              }
              LOBYTE(v25) = FsRtlGetNextBaseMcbEntry(Mcb, ++Index, &Vbn, &Lbn, &SectorCountFromLbn);
              v22 = Lbn;
              v26 = v42;
            }
            v21[1] = v24[1];
          }
          NtfsUnloadMcbEntry(a1, v23);
          memmove(v21 + 4, v21 + 8, 32LL * (--*(_DWORD *)(a1 + 12) - v12 - 1));
          while ( 1 )
          {
            v35 = v23;
            if ( v23 >= *(_DWORD *)(a1 + 12) )
            {
              break;
            }
            v27 = *(_QWORD *)(a1 + 24) + 32LL * v23;
            v28 = *(_QWORD *)(v27 + 16);
            if ( v28 )
            {
              *(_QWORD *)(v28 + 32) = v27;
            }
            ++v23;
          }
          v36 = --v17;
        }
        goto LABEL_53;
      }
    }
LABEL_25:
    v8 = 0;
    goto LABEL_53;
  }
  if ( !v4 )
  {
    ExReleaseAutoExpandPushLockExclusive(v9, 0LL);
  }
  return 1;
}
