/*
 * XREFs of FsLibRangeTrackAddEntryByChunk @ 0x1C02AF08C
 * Callers:
 *     FsLibRangeTrackAddEntry @ 0x1C02AEFA4 (FsLibRangeTrackAddEntry.c)
 *     FsLibRangeTrackCopyRanges @ 0x1C02AF7AC (FsLibRangeTrackCopyRanges.c)
 * Callees:
 *     FsLibRangeTrackInsertNewRange @ 0x1C02AFC88 (FsLibRangeTrackInsertNewRange.c)
 *     FsLibRangeTrackLookupArrayIndex @ 0x1C02B0134 (FsLibRangeTrackLookupArrayIndex.c)
 */

BOOLEAN __fastcall FsLibRangeTrackAddEntryByChunk(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  void *v5; // r12
  BOOLEAN v6; // bl
  __int64 v7; // r15
  unsigned __int64 v8; // r14
  unsigned int v9; // r8d
  __int64 v10; // rsi
  __int64 v11; // rax
  char *PoolWithTag; // rdi
  signed __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r14
  BASE_MCB *v17; // rsi
  __int64 v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rdi
  BOOLEAN v21; // al
  LONGLONG v22; // rsi
  LONGLONG SectorCountFromLbn; // [rsp+48h] [rbp-B0h] BYREF
  unsigned __int64 v25; // [rsp+50h] [rbp-A8h]
  LONGLONG v26; // [rsp+58h] [rbp-A0h] BYREF
  char *v27; // [rsp+60h] [rbp-98h]
  __int64 v28; // [rsp+68h] [rbp-90h]
  LONGLONG Vbn; // [rsp+70h] [rbp-88h] BYREF
  __int64 v30; // [rsp+78h] [rbp-80h]
  __int64 v31; // [rsp+80h] [rbp-78h]
  PBASE_MCB Mcb; // [rsp+88h] [rbp-70h]
  LONGLONG SectorCount; // [rsp+90h] [rbp-68h] BYREF
  LONGLONG Lbn; // [rsp+98h] [rbp-60h] BYREF
  LONGLONG v35; // [rsp+A0h] [rbp-58h]
  __int64 v36; // [rsp+A8h] [rbp-50h]
  __int64 v37; // [rsp+B0h] [rbp-48h]
  __int64 v38; // [rsp+108h] [rbp+10h]
  unsigned int v40; // [rsp+118h] [rbp+20h]
  LONGLONG v41; // [rsp+118h] [rbp+20h]

  v38 = a2;
  v3 = a3;
  v5 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v6 = 0;
  v26 = 0LL;
  SectorCountFromLbn = 0LL;
  Vbn = 0LL;
  Lbn = 0LL;
  SectorCount = 0LL;
  v7 = a2;
  v36 = a2;
  v8 = a3;
  v25 = a3;
  while ( v7 < (__int64)(a2 + v3) )
  {
    v9 = FsLibRangeTrackLookupArrayIndex(a1, v7);
    v40 = v9;
    v10 = 3LL * v9;
    v11 = *(_QWORD *)(a1 + 48);
    PoolWithTag = *(char **)(v11 + 24LL * v9 + 16);
    v30 = *(_QWORD *)(v11 + 24LL * v9);
    if ( !PoolWithTag )
    {
      if ( *(_DWORD *)(a1 + 4) == 1 )
      {
        PoolWithTag = (char *)(v11 + 24);
      }
      else
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x63727452u);
        v5 = PoolWithTag;
        v27 = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_43;
      }
      *(_QWORD *)PoolWithTag = a1;
      *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a1 + 48) + 8 * v10;
      v6 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 16), PagedPool, 0);
      if ( !v6 )
        goto LABEL_43;
      *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v10 + 16) = PoolWithTag;
      v5 = 0LL;
      v27 = 0LL;
      v9 = v40;
    }
    v13 = v8 + v7 - 1;
    v14 = *(_QWORD *)(a1 + 48);
    v15 = *(_QWORD *)(v14 + 8 * v10 + 8);
    if ( v13 > v15 && v9 + 1 == *(_DWORD *)a1 )
    {
      v28 = *(_QWORD *)(v14 + 8 * v10 + 8);
      v37 = v15;
      *(_QWORD *)(v14 + 8 * v10 + 8) = v13;
    }
    else
    {
      v13 = *(_QWORD *)(v14 + 8 * v10 + 8);
    }
    v16 = v13 - v7 + 1;
    if ( v16 > v25 )
      v16 = v25;
    v17 = (BASE_MCB *)(PoolWithTag + 16);
    Mcb = (PBASE_MCB)(PoolWithTag + 16);
    v18 = v30;
    if ( v13 - v30 >= 0xFFFFFFFFLL )
    {
      if ( FsRtlNumberOfRunsInBaseMcb(v17) )
      {
        v19 = v28 + 1;
      }
      else if ( v7 == v18 )
      {
        v19 = v18 + 0xFFFFFFFFLL;
      }
      else
      {
        v19 = v7;
      }
      if ( !(unsigned __int8)FsLibRangeTrackInsertNewRange(a1, v19, v40) )
        goto LABEL_43;
LABEL_22:
      v16 = 0LL;
      goto LABEL_41;
    }
    if ( FsRtlNumberOfRunsInBaseMcb(v17) > 0x800 )
    {
      if ( !FsRtlGetNextBaseMcbEntry(v17, 0x400u, &Vbn, &Lbn, &SectorCount)
        || !(unsigned __int8)FsLibRangeTrackInsertNewRange(a1, v18 + Vbn, v40) )
      {
LABEL_25:
        v6 = 0;
        goto LABEL_43;
      }
      goto LABEL_22;
    }
    v20 = 0LL;
    v31 = 0LL;
    while ( v20 < v16 )
    {
      v41 = v7 + v20 - v30;
      v21 = FsRtlLookupBaseMcbEntry(v17, v41, &v26, &SectorCountFromLbn, 0LL, 0LL, 0LL);
      v6 = v21;
      if ( !v21 || v26 == -1 )
      {
        v22 = v16 - v20;
        v35 = v16 - v20;
        if ( v21 && v26 == -1 )
        {
          if ( SectorCountFromLbn < v22 )
            v22 = SectorCountFromLbn;
          v35 = v22;
        }
        if ( FsRtlAddBaseMcbEntryEx(Mcb, v41, v41, v22) < 0 )
          goto LABEL_25;
        v20 += v22;
        v17 = Mcb;
      }
      else
      {
        v20 += SectorCountFromLbn;
      }
      v31 = v20;
    }
LABEL_41:
    v7 += v16;
    v36 = v7;
    v25 -= v16;
    v8 = v25;
    v3 = a3;
    a2 = v38;
  }
  v6 = 1;
LABEL_43:
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return v6;
}
