/*
 * XREFs of NtfsDefineNtfsMcbRange @ 0x1C0016530
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C0019B20 (NtfsLookupRealAllocationInternal.c)
 *     NtfsMergeFileRecords2 @ 0x1C00CA714 (NtfsMergeFileRecords2.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     NtfsMergeFileRecords @ 0x1C0201D14 (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsInsertNewRange @ 0x1C0027DF0 (NtfsInsertNewRange.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     NtfsUnloadMcbEntry @ 0x1C003DFEE (NtfsUnloadMcbEntry.c)
 */

char __fastcall NtfsDefineNtfsMcbRange(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v4; // al
  BOOLEAN v8; // r14
  __int64 v9; // rcx
  unsigned int v10; // eax
  int v11; // ecx
  unsigned int v12; // esi
  BASE_MCB *v13; // r8
  __int64 v14; // rdx
  unsigned int v15; // eax
  __int64 v16; // r8
  unsigned int v17; // edi
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // r13
  __int64 v21; // r9
  _QWORD *v22; // r15
  LONGLONG v23; // r8
  unsigned int v24; // r12d
  _QWORD *v25; // r13
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  ULONG Index; // [rsp+44h] [rbp-84h] BYREF
  int v32; // [rsp+48h] [rbp-80h]
  unsigned int v33; // [rsp+4Ch] [rbp-7Ch]
  int v34; // [rsp+50h] [rbp-78h]
  unsigned int v35; // [rsp+54h] [rbp-74h]
  unsigned int v36; // [rsp+58h] [rbp-70h]
  unsigned int v37; // [rsp+5Ch] [rbp-6Ch]
  LONGLONG Lbn; // [rsp+60h] [rbp-68h] BYREF
  PBASE_MCB Mcb; // [rsp+68h] [rbp-60h]
  unsigned int v40; // [rsp+70h] [rbp-58h]
  LONGLONG SectorCountFromLbn; // [rsp+78h] [rbp-50h] BYREF
  LONGLONG Vbn; // [rsp+80h] [rbp-48h] BYREF
  __int64 v43; // [rsp+88h] [rbp-40h]
  __int64 v44; // [rsp+90h] [rbp-38h]

  v4 = a4;
  v8 = 1;
  v9 = a1 + 32;
  v44 = v9;
  if ( !a4 )
  {
    ExAcquireAutoExpandPushLockExclusive(v9, 0LL);
    v4 = 0;
    v9 = a1 + 32;
  }
  if ( a3 >= a2 && *(_WORD *)(a1 + 8) == 1 )
  {
    v36 = 0;
    v32 = 0;
    v10 = 0;
    v33 = 0;
    v11 = *(_DWORD *)(a1 + 12) - 1;
    v32 = v11;
    while ( 1 )
    {
      while ( 1 )
      {
        v12 = (v11 + v10) >> 1;
        v13 = (BASE_MCB *)(32LL * v12);
        Mcb = v13;
        v14 = *(_QWORD *)(a1 + 24);
        if ( *(_QWORD *)((char *)&v13->MaximumPairCount + v14) <= a2 || !v12 )
          break;
        v11 = v12 - 1;
        v32 = v12 - 1;
      }
      if ( *(_QWORD *)((char *)&v13->PoolType + v14) >= a2 || v12 == *(_DWORD *)(a1 + 12) - 1 )
        break;
      v10 = v12 + 1;
      v33 = v12 + 1;
    }
    v40 = (v11 + v10) >> 1;
    v34 = 0;
    v15 = 0;
    v35 = 0;
    v16 = (unsigned int)(*(_DWORD *)(a1 + 12) - 1);
    v34 = *(_DWORD *)(a1 + 12) - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v17 = ((unsigned int)v16 + v15) >> 1;
        v18 = 32LL * v17;
        v19 = *(_QWORD *)(v18 + v14);
        if ( v19 <= a3 || !v17 )
          break;
        v16 = v17 - 1;
        v34 = v17 - 1;
      }
      v20 = *(_QWORD *)(v18 + v14 + 8);
      if ( v20 >= a3 || v17 == *(_DWORD *)(a1 + 12) - 1 )
        break;
      v15 = v17 + 1;
      v35 = v17 + 1;
    }
    v37 = ((unsigned int)v16 + v15) >> 1;
    Index = v17 + 1;
    if ( a2 == v19 && v20 <= a3 && v17 + 1 == *(_DWORD *)(a1 + 12) )
    {
      *(_QWORD *)(v18 + v14 + 8) = a3;
LABEL_53:
      if ( !a4 )
        ExReleaseAutoExpandPushLockExclusive(v44, 0LL);
      return v8;
    }
    if ( a2 > v20 )
    {
      *(_QWORD *)(v18 + v14 + 8) = a3;
      if ( v20 == -1 && *(_QWORD *)(v18 + v14 + 16) )
        NtfsUnloadMcbEntry(a1, v17, v16);
      LOBYTE(v19) = 1;
      if ( (unsigned __int8)NtfsInsertNewRange(a1, a2, v17, v19) )
      {
        if ( v20 + 1 >= a2 )
          goto LABEL_53;
        if ( v20 == -1 )
          goto LABEL_53;
        LOBYTE(v21) = 1;
        if ( (unsigned __int8)NtfsInsertNewRange(a1, v20 + 1, v12, v21) )
          goto LABEL_53;
      }
      goto LABEL_25;
    }
    if ( a3 >= v20 || (unsigned __int8)NtfsInsertNewRange(a1, a3 + 1, v17, 0LL) )
    {
      v22 = (_QWORD *)((char *)&Mcb->MaximumPairCount + *(_QWORD *)(a1 + 24));
      v43 = v22[2];
      if ( *v22 >= a2 )
        goto LABEL_29;
      if ( (unsigned __int8)NtfsInsertNewRange(a1, a2, v12, 0LL) )
      {
        v40 = ++v12;
        v22 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * v12);
        v43 = v22[2];
        v17 = Index;
        v37 = Index;
LABEL_29:
        while ( v12 != v17 )
        {
          Vbn = 0LL;
          v23 = 0LL;
          Lbn = 0LL;
          SectorCountFromLbn = 0LL;
          Index = 0;
          v24 = v12 + 1;
          v25 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * (v12 + 1));
          v26 = v25[2];
          if ( v26 )
          {
            Vbn = 0LL;
            Mcb = (PBASE_MCB)(v26 + 40);
            LOBYTE(v26) = FsRtlLookupBaseMcbEntry(
                            (PBASE_MCB)(v26 + 40),
                            0LL,
                            &Lbn,
                            &SectorCountFromLbn,
                            0LL,
                            0LL,
                            &Index);
            v23 = Lbn;
          }
          else
          {
            Mcb = (PBASE_MCB)40;
          }
          v27 = v43;
          if ( v43 )
          {
            while ( (_BYTE)v26 )
            {
              if ( v23 != -1 )
              {
                v8 = FsRtlAddBaseMcbEntry((PBASE_MCB)(v27 + 40), Vbn + *v25 - *v22, v23, SectorCountFromLbn);
                if ( !v8 )
                  goto LABEL_53;
              }
              LOBYTE(v26) = FsRtlGetNextBaseMcbEntry(Mcb, ++Index, &Vbn, &Lbn, &SectorCountFromLbn);
              v23 = Lbn;
              v27 = v43;
            }
            v22[1] = v25[1];
          }
          NtfsUnloadMcbEntry(a1, v24, v23);
          memmove(v22 + 4, v22 + 8, 32LL * (--*(_DWORD *)(a1 + 12) - v12 - 1));
          while ( 1 )
          {
            v36 = v24;
            if ( v24 >= *(_DWORD *)(a1 + 12) )
              break;
            v28 = *(_QWORD *)(a1 + 24) + 32LL * v24;
            v29 = *(_QWORD *)(v28 + 16);
            if ( v29 )
              *(_QWORD *)(v29 + 32) = v28;
            ++v24;
          }
          v37 = --v17;
        }
        goto LABEL_53;
      }
    }
LABEL_25:
    v8 = 0;
    goto LABEL_53;
  }
  if ( !v4 )
    ExReleaseAutoExpandPushLockExclusive(v9, 0LL);
  return 1;
}
