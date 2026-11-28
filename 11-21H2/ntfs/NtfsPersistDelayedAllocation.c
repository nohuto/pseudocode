/*
 * XREFs of NtfsPersistDelayedAllocation @ 0x1C00CCC90
 * Callers:
 *     NtfsFinishBuffers @ 0x1C0002998 (NtfsFinishBuffers.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00184E4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReallocateRange @ 0x1C00CCF04 (NtfsReallocateRange.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsPersistDelayedAllocation(
        _QWORD *a1,
        LONGLONG a2,
        LONGLONG a3,
        char a4,
        LONGLONG SectorCountFromLbn)
{
  LONGLONG v7; // rbx
  __int64 v9; // rsi
  __int64 v10; // r13
  __int64 v11; // rdi
  LONGLONG v12; // r9
  PLONGLONG StartingLbn; // [rsp+20h] [rbp-88h]
  PLONGLONG SectorCountFromStartingLbn; // [rsp+28h] [rbp-80h]
  LONGLONG *Index; // [rsp+30h] [rbp-78h]
  char v17; // [rsp+38h] [rbp-70h]
  LONGLONG Lbn; // [rsp+58h] [rbp-50h] BYREF
  __int64 v19; // [rsp+60h] [rbp-48h]
  LONGLONG v20; // [rsp+68h] [rbp-40h]
  __int64 v21; // [rsp+70h] [rbp-38h]

  v7 = a2;
  Lbn = 0LL;
  SectorCountFromLbn = 0LL;
  v9 = a1[23];
  if ( v9
    && (a2 <= *(_QWORD *)(v9 + 32) && a3 >= *(_QWORD *)(v9 + 24)
     || a2 <= *(_QWORD *)(v9 + 72) && a3 >= *(_QWORD *)(v9 + 64)) )
  {
    v21 = *(_QWORD *)(v9 + 80);
    v10 = v21;
    NtfsAcquireExclusiveScbEx(a1, v21, 0);
    while ( 1 )
    {
      v20 = v7;
      if ( v7 > a3 || v7 < 0 )
      {
        if ( a4 )
          NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v10 + 176), 0);
        return 0LL;
      }
      if ( a3 - v7 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v11 = 0x7FFFFFFFFFFFFFFFLL;
        v19 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v11 = a3 - v7 + 1;
        v19 = v11;
      }
      if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)v9, v7, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
      {
        if ( Lbn != -1 )
        {
          v12 = SectorCountFromLbn;
          if ( SectorCountFromLbn > v11 )
            v12 = v11;
          v17 = 0;
          Index = 0LL;
          SectorCountFromStartingLbn = 0LL;
          StartingLbn = 0LL;
          goto LABEL_16;
        }
        if ( SectorCountFromLbn < v11 )
          v11 = SectorCountFromLbn;
        v19 = v11;
      }
      if ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)(v9 + 40), v7, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
        goto LABEL_29;
      if ( Lbn != -1 )
      {
        v12 = SectorCountFromLbn;
        if ( SectorCountFromLbn > v11 )
          v12 = v11;
        v17 = 1;
        Index = &Lbn;
        SectorCountFromStartingLbn = (PLONGLONG)v12;
        StartingLbn = (PLONGLONG)v7;
LABEL_16:
        SectorCountFromLbn = v12;
        NtfsReallocateRange(
          (_DWORD)a1,
          (__int64)StartingLbn,
          (__int64)SectorCountFromStartingLbn,
          (__int64)Index,
          v17,
          0);
        NtfsReleaseDelayedAllocation((__int64)a1, v7, v7 + SectorCountFromLbn - 1, v9);
        goto LABEL_17;
      }
      if ( SectorCountFromLbn > v11 )
LABEL_29:
        SectorCountFromLbn = v11;
LABEL_17:
      v7 += SectorCountFromLbn;
    }
  }
  if ( a4 )
    NtfsCheckpointCurrentTransaction(a1);
  return 0LL;
}
