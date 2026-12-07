/*
 * XREFs of NtfsPersistDelayedAllocation
 * Callers:
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsFinishBuffers
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCheckpointCurrentTransaction
 *     NtfsReallocateRange
 *     NtfsReleaseDelayedAllocation
 *     NtfsReleaseFcbEx
 */

__int64 __fastcall NtfsPersistDelayedAllocation(
        _LIST_ENTRY *a1,
        LONGLONG a2,
        LONGLONG a3,
        char a4,
        LONGLONG SectorCountFromLbn)
{
  LONGLONG v7; // rbx
  __int64 Blink; // rsi
  __int64 v10; // r13
  __int64 v11; // rdi
  LONGLONG v12; // r9
  PLONGLONG StartingLbn; // [rsp+20h] [rbp-88h]
  PLONGLONG SectorCountFromStartingLbn; // [rsp+28h] [rbp-80h]
  __int64 *Index; // [rsp+30h] [rbp-78h]
  char v17; // [rsp+38h] [rbp-70h]
  LONGLONG Lbn; // [rsp+58h] [rbp-50h] BYREF
  __int64 v19; // [rsp+60h] [rbp-48h]
  LONGLONG v20; // [rsp+68h] [rbp-40h]
  __int64 v21; // [rsp+70h] [rbp-38h]

  v7 = a2;
  Lbn = 0LL;
  SectorCountFromLbn = 0LL;
  Blink = (__int64)a1[11].Blink;
  if ( !Blink
    || (a2 > *(_QWORD *)(Blink + 32) || a3 < *(_QWORD *)(Blink + 24))
    && (a2 > *(_QWORD *)(Blink + 72) || a3 < *(_QWORD *)(Blink + 64)) )
  {
    if ( a4 )
    {
      NtfsCheckpointCurrentTransaction(a1);
    }
    return 0LL;
  }
  v21 = *(_QWORD *)(Blink + 80);
  v10 = v21;
  NtfsAcquireExclusiveScbEx(a1, v21, 0);
  while ( 1 )
  {
    v20 = v7;
    if ( v7 > a3 || v7 < 0 )
    {
      break;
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
    if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)Blink, v7, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
    {
      if ( Lbn != -1 )
      {
        v12 = SectorCountFromLbn;
        if ( SectorCountFromLbn > v11 )
        {
          v12 = v11;
        }
        v17 = 0;
        Index = 0LL;
        SectorCountFromStartingLbn = 0LL;
        StartingLbn = 0LL;
        goto LABEL_19;
      }
      if ( SectorCountFromLbn < v11 )
      {
        v11 = SectorCountFromLbn;
      }
      v19 = v11;
    }
    if ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)(Blink + 40), v7, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
    {
      goto LABEL_28;
    }
    if ( Lbn != -1 )
    {
      v12 = SectorCountFromLbn;
      if ( SectorCountFromLbn > v11 )
      {
        v12 = v11;
      }
      v17 = 1;
      Index = &Lbn;
      SectorCountFromStartingLbn = (PLONGLONG)v12;
      StartingLbn = (PLONGLONG)v7;
LABEL_19:
      SectorCountFromLbn = v12;
      NtfsReallocateRange(a1, v10, v7, v12, (LONGLONG)StartingLbn, (LONGLONG)SectorCountFromStartingLbn, Index, v17, 0);
      NtfsReleaseDelayedAllocation(a1, v7, v7 + SectorCountFromLbn - 1, Blink);
      goto LABEL_20;
    }
    if ( SectorCountFromLbn > v11 )
    {
LABEL_28:
      SectorCountFromLbn = v11;
    }
LABEL_20:
    v7 += SectorCountFromLbn;
  }
  if ( a4 )
  {
    NtfsCheckpointCurrentTransaction(a1);
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v10 + 176), 0);
  return 0LL;
}
