/*
 * XREFs of FsLibRangeTrackAddEntryByChunk
 * Callers:
 *     FsLibRangeTrackAddEntry
 *     FsLibRangeTrackCopyRanges
 * Callees:
 *     FsLibRangeTrackInsertNewRange
 *     FsLibRangeTrackLookupArrayIndex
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
  _BASE_MCB *v17; // rsi
  __int64 v18; // rdi
  char v19; // r9
  __int64 v20; // rdx
  char v21; // r9
  __int64 v22; // rdi
  BOOLEAN v23; // al
  LONGLONG v24; // rsi
  LONGLONG SectorCountFromLbn; // [rsp+48h] [rbp-B0h] BYREF
  unsigned __int64 v27; // [rsp+50h] [rbp-A8h]
  LONGLONG v28; // [rsp+58h] [rbp-A0h] BYREF
  char *v29; // [rsp+60h] [rbp-98h]
  __int64 v30; // [rsp+68h] [rbp-90h]
  LONGLONG Vbn; // [rsp+70h] [rbp-88h] BYREF
  __int64 v32; // [rsp+78h] [rbp-80h]
  __int64 v33; // [rsp+80h] [rbp-78h]
  PBASE_MCB Mcb; // [rsp+88h] [rbp-70h]
  LONGLONG SectorCount; // [rsp+90h] [rbp-68h] BYREF
  LONGLONG Lbn; // [rsp+98h] [rbp-60h] BYREF
  LONGLONG v37; // [rsp+A0h] [rbp-58h]
  __int64 v38; // [rsp+A8h] [rbp-50h]
  __int64 v39; // [rsp+B0h] [rbp-48h]
  __int64 v40; // [rsp+108h] [rbp+10h]
  unsigned int v42; // [rsp+118h] [rbp+20h]
  LONGLONG v43; // [rsp+118h] [rbp+20h]

  v40 = a2;
  v3 = a3;
  v5 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v6 = 0;
  v28 = 0LL;
  SectorCountFromLbn = 0LL;
  Vbn = 0LL;
  Lbn = 0LL;
  SectorCount = 0LL;
  v7 = a2;
  v38 = a2;
  v8 = a3;
  v27 = a3;
  while ( v7 < (__int64)(a2 + v3) )
  {
    v9 = FsLibRangeTrackLookupArrayIndex(a1, v7);
    v42 = v9;
    v10 = 3LL * v9;
    v11 = *(_QWORD *)(a1 + 48);
    PoolWithTag = *(char **)(v11 + 24LL * v9 + 16);
    v32 = *(_QWORD *)(v11 + 24LL * v9);
    if ( !PoolWithTag )
    {
      if ( *(_DWORD *)(a1 + 4) == 1 )
      {
        PoolWithTag = (char *)(v11 + 24);
      }
      else
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x28uLL, 'crtR');
        v5 = PoolWithTag;
        v29 = PoolWithTag;
        if ( !PoolWithTag )
        {
          goto LABEL_43;
        }
      }
      *(_QWORD *)PoolWithTag = a1;
      *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a1 + 48) + 8 * v10;
      v6 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 16), PagedPool, 0);
      if ( !v6 )
      {
        goto LABEL_43;
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v10 + 16) = PoolWithTag;
      v5 = 0LL;
      v29 = 0LL;
      v9 = v42;
    }
    v13 = v8 + v7 - 1;
    v14 = *(_QWORD *)(a1 + 48);
    v15 = *(_QWORD *)(v14 + 8 * v10 + 8);
    if ( v13 > v15 && v9 + 1 == *(_DWORD *)a1 )
    {
      v30 = *(_QWORD *)(v14 + 8 * v10 + 8);
      v39 = v15;
      *(_QWORD *)(v14 + 8 * v10 + 8) = v13;
    }
    else
    {
      v13 = *(_QWORD *)(v14 + 8 * v10 + 8);
    }
    v16 = v13 - v7 + 1;
    if ( v16 > v27 )
    {
      v16 = v27;
    }
    v17 = (_BASE_MCB *)(PoolWithTag + 16);
    Mcb = (PBASE_MCB)(PoolWithTag + 16);
    v18 = v32;
    if ( v13 - v32 >= 0xFFFFFFFFLL )
    {
      if ( FsRtlNumberOfRunsInBaseMcb(v17) )
      {
        v20 = v30 + 1;
      }
      else if ( v7 == v18 )
      {
        v20 = v18 + 0xFFFFFFFFLL;
      }
      else
      {
        v20 = v7;
      }
      if ( !FsLibRangeTrackInsertNewRange((_DWORD *)a1, v20, v42, v19) )
      {
        goto LABEL_43;
      }
LABEL_22:
      v16 = 0LL;
      goto LABEL_41;
    }
    if ( FsRtlNumberOfRunsInBaseMcb(v17) > 0x800 )
    {
      if ( !FsRtlGetNextBaseMcbEntry(v17, 0x400u, &Vbn, &Lbn, &SectorCount)
        || !FsLibRangeTrackInsertNewRange((_DWORD *)a1, v18 + Vbn, v42, v21) )
      {
LABEL_25:
        v6 = 0;
        goto LABEL_43;
      }
      goto LABEL_22;
    }
    v22 = 0LL;
    v33 = 0LL;
    while ( v22 < v16 )
    {
      v43 = v7 + v22 - v32;
      v23 = FsRtlLookupBaseMcbEntry(v17, v43, &v28, &SectorCountFromLbn, 0LL, 0LL, 0LL);
      v6 = v23;
      if ( !v23 || v28 == -1 )
      {
        v24 = v16 - v22;
        v37 = v16 - v22;
        if ( v23 && v28 == -1 )
        {
          if ( SectorCountFromLbn < v24 )
          {
            v24 = SectorCountFromLbn;
          }
          v37 = v24;
        }
        if ( FsRtlAddBaseMcbEntryEx(Mcb, v43, v43, v24) < 0 )
        {
          goto LABEL_25;
        }
        v22 += v24;
        v17 = Mcb;
      }
      else
      {
        v22 += SectorCountFromLbn;
      }
      v33 = v22;
    }
LABEL_41:
    v7 += v16;
    v38 = v7;
    v27 -= v16;
    v8 = v27;
    v3 = a3;
    a2 = v40;
  }
  v6 = 1;
LABEL_43:
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  return v6;
}
