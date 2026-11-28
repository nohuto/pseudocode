/*
 * XREFs of NtfsReleaseDelayedAllocation @ 0x1C0018C74
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsAllocateClustersPriv @ 0x1C014F770 (NtfsAllocateClustersPriv.c)
 *     NtfsAddDelayedAllocation @ 0x1C0153530 (NtfsAddDelayedAllocation.c)
 *     NtfsPersistDelayedAllocation @ 0x1C0153800 (NtfsPersistDelayedAllocation.c)
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUnprotectClusters @ 0x1C002879C (NtfsUnprotectClusters.c)
 */

__int64 __fastcall NtfsReleaseDelayedAllocation(__int64 a1, LONGLONG a2, LONGLONG a3, __int64 a4)
{
  __int64 v4; // rdi
  LONGLONG v6; // rbx
  __int64 v8; // rcx
  LONGLONG *v10; // r14
  LONGLONG *v11; // r15
  __int64 v12; // rsi
  LONGLONG v13; // r8
  LONGLONG v14; // rax
  LONGLONG v15; // r8
  LONGLONG v16; // rax
  char v17; // [rsp+40h] [rbp-68h]
  LONGLONG Lbn; // [rsp+48h] [rbp-60h] BYREF
  __int64 v19; // [rsp+50h] [rbp-58h]
  LONGLONG v20; // [rsp+58h] [rbp-50h] BYREF
  __int64 v21; // [rsp+60h] [rbp-48h]
  LONGLONG v22; // [rsp+68h] [rbp-40h]
  __int64 v23; // [rsp+70h] [rbp-38h]
  LONGLONG SectorCountFromLbn; // [rsp+C8h] [rbp+20h] BYREF

  v4 = a4;
  v6 = a2;
  v8 = *(_QWORD *)(a1 + 96);
  v21 = v8;
  v23 = v8;
  Lbn = 0LL;
  v20 = 0LL;
  SectorCountFromLbn = 0LL;
  v17 = 0;
  if ( !a4 )
    v4 = *(_QWORD *)(a1 + 184);
  if ( v4 )
  {
    v10 = (LONGLONG *)(v4 + 32);
    if ( a2 > *(_QWORD *)(v4 + 32) || a3 < *(_QWORD *)(v4 + 24) )
    {
      v11 = (LONGLONG *)(v4 + 72);
      if ( a2 > *(_QWORD *)(v4 + 72) || a3 < *(_QWORD *)(v4 + 64) )
        return 0LL;
    }
    else
    {
      v11 = (LONGLONG *)(v4 + 72);
    }
    if ( a2 <= *v11 && a3 >= *(_QWORD *)(v4 + 64) )
    {
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 72), 0);
      v17 = 1;
    }
    while ( 1 )
    {
      v22 = v6;
      if ( v6 > a3 || v6 < 0 )
      {
        if ( v17 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v21 + 72) + 176LL), 0);
        return 0LL;
      }
      if ( a3 - v6 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v12 = 0x7FFFFFFFFFFFFFFFLL;
        v19 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v12 = a3 - v6 + 1;
        v19 = v12;
      }
      if ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)v4, v6, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
        goto LABEL_27;
      if ( Lbn == -1 )
        break;
      v13 = SectorCountFromLbn;
      if ( SectorCountFromLbn > v12 )
        v13 = v12;
      SectorCountFromLbn = v13;
      FsRtlRemoveBaseMcbEntry((PBASE_MCB)v4, v6, v13);
      v14 = *(_QWORD *)(v4 + 24);
      if ( v6 <= v14 && SectorCountFromLbn > v14 - v6 )
        *(_QWORD *)(v4 + 24) = SectorCountFromLbn + v6;
      if ( SectorCountFromLbn > *v10 - v6 && !FsRtlLookupLastBaseMcbEntry((PBASE_MCB)v4, v10, &v20) )
      {
        *(_QWORD *)(v4 + 24) = 0LL;
        *v10 = -1LL;
      }
LABEL_23:
      v6 += SectorCountFromLbn;
    }
    if ( SectorCountFromLbn < v12 )
      v12 = SectorCountFromLbn;
    v19 = v12;
LABEL_27:
    if ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)(v4 + 40), v6, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
      goto LABEL_43;
    if ( Lbn != -1 )
    {
      v15 = SectorCountFromLbn;
      if ( SectorCountFromLbn > v12 )
        v15 = v12;
      SectorCountFromLbn = v15;
      FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v4 + 40), v6, v15);
      v16 = *(_QWORD *)(v4 + 64);
      if ( v6 <= v16 && SectorCountFromLbn > v16 - v6 )
        *(_QWORD *)(v4 + 64) = SectorCountFromLbn + v6;
      if ( SectorCountFromLbn > *v11 - v6 && !FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v4 + 40), v11, &v20) )
      {
        *(_QWORD *)(v4 + 64) = 0LL;
        *v11 = -1LL;
      }
      NtfsUnprotectClusters(v21, Lbn, SectorCountFromLbn);
      goto LABEL_38;
    }
    if ( SectorCountFromLbn > v12 )
LABEL_43:
      SectorCountFromLbn = v12;
LABEL_38:
    v10 = (LONGLONG *)(v4 + 32);
    goto LABEL_23;
  }
  return 0LL;
}
