/*
 * XREFs of NtfsReadAheadCachedBitmap
 * Callers:
 *     NtfsAllocateClustersPriv
 * Callees:
 *     __security_check_cookie
 *     NtfsAddCachedRun
 *     NtfsAddCachedRunMult
 *     NtfsAddRecentlyDeallocated
 *     NtfsLookupCachedLcnInTier
 *     NtfsMapOrPinPageInBitmap
 *     NtfsTieredLcnLength
 */

void __fastcall NtfsReadAheadCachedBitmap(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  _QWORD *i; // rbx
  bool v8; // r13
  signed __int64 v9; // rbx
  ULONG ClearRuns; // eax
  ULONG NextForwardRunClear; // eax
  ULONG FromIndex; // [rsp+40h] [rbp-288h] BYREF
  int v13[2]; // [rsp+48h] [rbp-280h] BYREF
  PVOID Bcb; // [rsp+50h] [rbp-278h] BYREF
  __int64 v15; // [rsp+58h] [rbp-270h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+60h] [rbp-268h] BYREF
  __int64 v17; // [rsp+70h] [rbp-258h] BYREF
  __int64 v18; // [rsp+78h] [rbp-250h] BYREF
  RTL_BITMAP_RUN RunArray; // [rsp+80h] [rbp-248h] BYREF

  BitMapHeader = 0LL;
  *(_QWORD *)v13 = 0LL;
  FromIndex = 0;
  v15 = 0LL;
  Bcb = 0LL;
  v6 = a2 + 512;
  for ( i = *(_QWORD **)(a2 + 512); i != (_QWORD *)v6; i = (_QWORD *)*i )
  {
    v17 = 0LL;
    do
    {
      v8 = NtfsTieredLcnLength((__int64)a1, (__int64)(i - 1), a3, 1LL, &v15, &v18, &v17);
      if ( v15 == -1 )
      {
        break;
      }
      if ( NtfsLookupCachedLcnInTier((__int64)a1, (__int64)(i - 1), v15, 0, (__int64 *)v13, (__int64 *)v13, 0LL) )
      {
        goto LABEL_12;
      }
    }
    while ( v8 );
  }
  NtfsMapOrPinPageInBitmap(a1, a2, a3, (signed __int64 *)v13, &BitMapHeader, &Bcb, 0);
  v9 = *(_QWORD *)v13;
  NtfsAddRecentlyDeallocated((__int64)a1, a2, *(signed __int64 *)v13, &BitMapHeader);
  FromIndex = a3 - v9;
  if ( !_bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)(a3 - v9)) )
  {
    NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, FromIndex, &FromIndex);
    NtfsAddCachedRun(a1, a2, a3, NextForwardRunClear, 2, 0);
  }
  ClearRuns = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x40u, 1u);
  if ( ClearRuns )
  {
    NtfsAddCachedRunMult(a1, a2, v9, (__int64)&RunArray, ClearRuns, 0);
  }
LABEL_12:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
