/*
 * XREFs of NtfsLookupAllocation @ 0x1C00197B0
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001008 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C0005850 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0018FC0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsGetAllocationHint @ 0x1C001F05C (NtfsGetAllocationHint.c)
 *     NtfsPrepareComplexBuffers @ 0x1C001F644 (NtfsPrepareComplexBuffers.c)
 *     NtfsFinishBuffers @ 0x1C001FD50 (NtfsFinishBuffers.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0021D04 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsPlanComplexIoRuns @ 0x1C0022168 (NtfsPlanComplexIoRuns.c)
 *     NtfsFixDataError @ 0x1C0050688 (NtfsFixDataError.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsGetNextHoleToFill @ 0x1C015101C (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C0151228 (NtfsCountClustersToFill.c)
 *     NtfsFileLevelTrim @ 0x1C017481C (NtfsFileLevelTrim.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C020C17C (NtfsZeroDaxRangeInternal.c)
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0221380 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C02226CC (NtfsQueryDaxExtentsInternal.c)
 *     NtfsQueryBadRanges @ 0x1C0234938 (NtfsQueryBadRanges.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C026F420 (NtfsIoPerfLogFileObjectInfo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0019B20 (NtfsLookupRealAllocationInternal.c)
 */

__int64 __fastcall NtfsLookupAllocation(__int64 a1, __int64 a2, LONGLONG a3, LONGLONG *a4, LONGLONG *a5)
{
  char v9; // r14
  __int64 v10; // rsi
  __int64 result; // rax
  LONGLONG v12; // r13
  BOOLEAN v13; // cl
  LONGLONG v14; // rax
  LONGLONG v15; // r8
  LONGLONG v16; // rdx
  LONGLONG v17; // rcx
  unsigned __int8 v18; // [rsp+40h] [rbp-58h]
  char v19; // [rsp+41h] [rbp-57h]
  LONGLONG SectorCountFromLbn; // [rsp+48h] [rbp-50h] BYREF
  LONGLONG Lbn; // [rsp+50h] [rbp-48h] BYREF
  LONGLONG v22; // [rsp+58h] [rbp-40h]
  __int64 v23; // [rsp+60h] [rbp-38h]
  LONGLONG i; // [rsp+68h] [rbp-30h]

  v9 = 0;
  Lbn = 0LL;
  SectorCountFromLbn = 0LL;
  v10 = *(_QWORD *)(a1 + 184);
  if ( !v10
    || *(_QWORD *)(v10 + 80) != a2
    || (*(_DWORD *)(a1 + 16) & 0x40000) != 0
    || a3 > *(_QWORD *)(v10 + 32) && a3 > *(_QWORD *)(v10 + 72) )
  {
    return NtfsLookupRealAllocationInternal(a1, a2, 0LL, a3, a4, a5, 0LL, 0LL);
  }
  v18 = 0;
  v19 = 0;
  v12 = a3;
  for ( i = a3; ; i = v12 )
  {
    while ( 1 )
    {
      v22 = 0x7FFFFFFFFFFFFFFFLL;
      v23 = 0x7FFFFFFFFFFFFFFFLL;
      v13 = FsRtlLookupBaseMcbEntry((PBASE_MCB)v10, v12, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL);
      if ( v13 && Lbn != -1 )
        goto LABEL_25;
      v14 = v22;
      if ( v13 )
        v14 = SectorCountFromLbn;
      v22 = v14;
      v23 = v14;
      if ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)(v10 + 40), v12, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
        break;
      v15 = Lbn;
      if ( Lbn == -1 )
      {
        v17 = v22;
        if ( SectorCountFromLbn < v22 )
          v17 = SectorCountFromLbn;
        v22 = v17;
        v23 = v17;
        break;
      }
LABEL_19:
      if ( v19 )
        goto LABEL_36;
      v16 = SectorCountFromLbn;
      if ( SectorCountFromLbn > v22 )
      {
        v16 = v22;
        SectorCountFromLbn = v22;
      }
      if ( v18 )
      {
        if ( v15 != *a5 + *a4 )
        {
LABEL_36:
          result = v18;
          goto LABEL_40;
        }
        *a5 += v16;
      }
      else
      {
        *a4 = v15;
        *a5 = v16;
        v18 = 1;
      }
LABEL_24:
      v12 += v16;
      i = v12;
    }
    if ( !v9 && (!a1 || a2 != *(_QWORD *)(a1 + 536)) )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 176), a2, 0);
      v9 = 1;
    }
    if ( (unsigned __int8)NtfsLookupRealAllocationInternal(a1, a2, 0LL, v12, &Lbn, &SectorCountFromLbn, 0LL, 0LL) )
    {
      v15 = Lbn;
      goto LABEL_19;
    }
LABEL_25:
    result = v18;
    if ( v18 )
      goto LABEL_40;
    v16 = SectorCountFromLbn;
    if ( SectorCountFromLbn >= 0x7FFFFFFFFFFFFFFFLL - v12 )
      break;
    if ( SectorCountFromLbn > v22 )
    {
      v16 = v22;
      SectorCountFromLbn = v22;
    }
    if ( !v19 )
    {
      *a4 = -1LL;
      *a5 = v16;
      v19 = 1;
      goto LABEL_24;
    }
    *a5 += v16;
    v12 += v16;
  }
  *a4 = -1LL;
  *a5 = 0x7FFFFFFFFFFFFFFFLL - a3;
  result = 0LL;
LABEL_40:
  if ( v9 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
    return v18;
  }
  return result;
}
