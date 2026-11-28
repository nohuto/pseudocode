/*
 * XREFs of FsLibRangeTrackInsertNewRange @ 0x1C02A21BC
 * Callers:
 *     FsLibRangeTrackAddEntryByChunk @ 0x1C02A15C8 (FsLibRangeTrackAddEntryByChunk.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     FsLibRangeTrackGrowArray @ 0x1C02A1FB8 (FsLibRangeTrackGrowArray.c)
 */

char __fastcall FsLibRangeTrackInsertNewRange(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v4; // r15
  BOOLEAN v7; // r14
  char result; // al
  __int64 v9; // rsi
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r12
  char v15; // r15
  char *PoolWithTag; // rax
  char *v17; // rsi
  LONGLONG v18; // rdx
  ULONG v19; // r12d
  LONGLONG v20; // r8
  LONGLONG Lbn; // [rsp+48h] [rbp-70h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+50h] [rbp-68h] BYREF
  LONGLONG v23; // [rsp+58h] [rbp-60h]
  ULONG v24; // [rsp+60h] [rbp-58h]
  __int64 v25; // [rsp+68h] [rbp-50h]
  char *v26; // [rsp+70h] [rbp-48h]
  __int64 v27; // [rsp+78h] [rbp-40h]
  LONGLONG Vbn[7]; // [rsp+80h] [rbp-38h] BYREF
  ULONG Index; // [rsp+D8h] [rbp+20h] BYREF

  LOBYTE(Index) = a4;
  v4 = a3;
  v26 = 0LL;
  v7 = 1;
  if ( *(_DWORD *)a1 < *(_DWORD *)(a1 + 4) || (result = FsLibRangeTrackGrowArray(a1)) != 0 )
  {
    v9 = (unsigned int)(v4 + 2);
    v10 = *(_DWORD *)a1;
    if ( (unsigned int)v9 <= *(_DWORD *)a1 )
    {
      memmove(
        (void *)(*(_QWORD *)(a1 + 48) + 24 * v9),
        (const void *)(*(_QWORD *)(a1 + 48) + 24LL * (unsigned int)(v4 + 1)),
        24LL * (unsigned int)(v10 - v4 - 1));
      while ( 1 )
      {
        v10 = *(_DWORD *)a1;
        if ( (unsigned int)v9 >= *(_DWORD *)a1 + 1 )
          break;
        v11 = *(_QWORD *)(a1 + 48) + 24 * v9;
        v12 = *(_QWORD *)(v11 + 16);
        if ( v12 )
          *(_QWORD *)(v12 + 8) = v11;
        v9 = (unsigned int)(v9 + 1);
      }
    }
    *(_DWORD *)a1 = v10 + 1;
    v27 = (unsigned int)(v4 + 1);
    v13 = 3 * v27;
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v13) = a2;
    v14 = v4;
    v25 = v4;
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v13 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v4 + 8);
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v13 + 16) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v4 + 8) = a2 - 1;
    v23 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v4 + 16);
    Vbn[1] = v23;
    if ( v23 )
    {
      Vbn[0] = 0LL;
      Lbn = 0LL;
      SectorCountFromLbn = 0LL;
      Index = 0;
      v15 = 0;
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x63727452u);
      v17 = PoolWithTag;
      v26 = PoolWithTag;
      if ( PoolWithTag )
      {
        v15 = 1;
        *(_QWORD *)PoolWithTag = a1;
        *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a1 + 48) + 24 * v27;
        v7 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 16), PagedPool, 0);
        v18 = v23;
        if ( v7 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v27 + 16) = v17;
          v15 = 0;
          if ( FsRtlLookupBaseMcbEntry(
                 (PBASE_MCB)(v18 + 16),
                 a2 - *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v14),
                 &Lbn,
                 &SectorCountFromLbn,
                 0LL,
                 0LL,
                 &Index) )
          {
            if ( Lbn == -1 || FsRtlAddBaseMcbEntry((PBASE_MCB)(v17 + 16), 0LL, 0LL, SectorCountFromLbn) )
            {
              v19 = Index;
              while ( 1 )
              {
                v24 = ++v19;
                if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v23 + 16), v19, Vbn, &Lbn, &SectorCountFromLbn) )
                  break;
                if ( Lbn != -1 )
                {
                  v20 = Vbn[0] + *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v25) - a2;
                  if ( !FsRtlAddBaseMcbEntry((PBASE_MCB)(v17 + 16), v20, v20, SectorCountFromLbn) )
                    goto LABEL_22;
                }
              }
              FsRtlTruncateBaseMcb((PBASE_MCB)(v23 + 16), a2 - *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v25));
            }
          }
        }
      }
      else
      {
        v7 = 0;
      }
LABEL_22:
      if ( v15 )
        ExFreePoolWithTag(v17, 0);
    }
    return v7;
  }
  return result;
}
