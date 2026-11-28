/*
 * XREFs of FsLibRangeTrackInsertNewRange @ 0x1C02AFAE8
 * Callers:
 *     FsLibRangeTrackAddEntryByChunk @ 0x1C02AEEEC (FsLibRangeTrackAddEntryByChunk.c)
 * Callees:
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     FsLibRangeTrackGrowArray @ 0x1C02AF8D8 (FsLibRangeTrackGrowArray.c)
 */

char __fastcall FsLibRangeTrackInsertNewRange(_DWORD *a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v4; // r12
  BOOLEAN v7; // si
  char result; // al
  __int64 v9; // r14
  int v10; // ecx
  __int64 v11; // rdx
  _QWORD *v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  char v16; // r12
  char *PoolWithTag; // rax
  void *v18; // r14
  __int64 v19; // rdi
  LONGLONG v20; // rcx
  PVOID *p_Mapping; // rax
  ULONG v22; // edi
  LONGLONG v23; // r8
  LONGLONG SectorCountFromLbn; // [rsp+48h] [rbp-90h] BYREF
  LONGLONG v25; // [rsp+50h] [rbp-88h]
  ULONG v26; // [rsp+58h] [rbp-80h]
  __int64 v27; // [rsp+60h] [rbp-78h]
  char *v28; // [rsp+68h] [rbp-70h]
  PBASE_MCB Mcb; // [rsp+70h] [rbp-68h]
  __int64 v30; // [rsp+78h] [rbp-60h]
  LONGLONG Vbn[11]; // [rsp+80h] [rbp-58h] BYREF
  LONGLONG Lbn; // [rsp+E0h] [rbp+8h] BYREF
  __int64 v33; // [rsp+E8h] [rbp+10h]
  ULONG Index; // [rsp+F8h] [rbp+20h] BYREF

  LOBYTE(Index) = a4;
  v33 = a2;
  v4 = a3;
  v28 = 0LL;
  v7 = 1;
  if ( *a1 < a1[1] || (result = FsLibRangeTrackGrowArray((__int64)a1)) != 0 )
  {
    v9 = (unsigned int)(v4 + 2);
    v10 = *a1;
    v11 = (unsigned int)(v4 + 1);
    v12 = a1 + 12;
    if ( (unsigned int)v9 <= *a1 )
    {
      memmove((void *)(*v12 + 24 * v9), (const void *)(*v12 + 24 * v11), 24LL * (unsigned int)(v10 - v4 - 1));
      while ( 1 )
      {
        v10 = *a1;
        if ( (unsigned int)v9 >= *a1 + 1 )
          break;
        v13 = *v12 + 24 * v9;
        v14 = *(_QWORD *)(v13 + 16);
        if ( v14 )
          *(_QWORD *)(v14 + 8) = v13;
        v9 = (unsigned int)(v9 + 1);
      }
      v11 = (unsigned int)(v4 + 1);
    }
    Vbn[2] = (LONGLONG)(a1 + 12);
    *a1 = v10 + 1;
    v15 = 24 * v11;
    v30 = v15;
    *(_QWORD *)(v15 + *v12) = a2;
    v27 = 24 * v4;
    *(_QWORD *)(*v12 + v15 + 8) = *(_QWORD *)(24 * v4 + *v12 + 8);
    *(_QWORD *)(v15 + *v12 + 16) = 0LL;
    *(_QWORD *)(*v12 + 24 * v4 + 8) = a2 - 1;
    v25 = *(_QWORD *)(*v12 + 24 * v4 + 16);
    Vbn[1] = v25;
    if ( v25 )
    {
      Vbn[0] = 0LL;
      Lbn = 0LL;
      SectorCountFromLbn = 0LL;
      Index = 0;
      v16 = 0;
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x63727452u);
      v18 = PoolWithTag;
      v28 = PoolWithTag;
      Mcb = (PBASE_MCB)PoolWithTag;
      if ( PoolWithTag )
      {
        v16 = 1;
        *(_QWORD *)PoolWithTag = a1;
        v19 = v30;
        *((_QWORD *)PoolWithTag + 1) = v30 + *v12;
        v7 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 16), PagedPool, 0);
        v20 = v25;
        if ( v7 )
        {
          *(_QWORD *)(v19 + *v12 + 16) = v18;
          v16 = 0;
          if ( FsRtlLookupBaseMcbEntry(
                 (PBASE_MCB)(v20 + 16),
                 a2 - *(_QWORD *)(*v12 + v27),
                 &Lbn,
                 &SectorCountFromLbn,
                 0LL,
                 0LL,
                 &Index) )
          {
            p_Mapping = &Mcb->Mapping;
            Mcb = (PBASE_MCB)((char *)Mcb + 16);
            if ( Lbn == -1 || FsRtlAddBaseMcbEntry((PBASE_MCB)p_Mapping, 0LL, 0LL, SectorCountFromLbn) )
            {
              v22 = Index;
              while ( 1 )
              {
                v26 = ++v22;
                if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v25 + 16), v22, Vbn, &Lbn, &SectorCountFromLbn) )
                  break;
                if ( Lbn != -1 )
                {
                  v23 = Vbn[0] + *(_QWORD *)(*v12 + v27) - a2;
                  if ( !FsRtlAddBaseMcbEntry(Mcb, v23, v23, SectorCountFromLbn) )
                    goto LABEL_23;
                }
              }
              FsRtlTruncateBaseMcb((PBASE_MCB)(v25 + 16), a2 - *(_QWORD *)(*v12 + v27));
            }
          }
        }
      }
      else
      {
        v7 = 0;
      }
LABEL_23:
      if ( v16 )
        ExFreePoolWithTag(v18, 0);
    }
    return v7;
  }
  return result;
}
