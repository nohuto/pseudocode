/*
 * XREFs of NtfsProtectClusters
 * Callers:
 *     NtfsAddDelayedAllocation
 * Callees:
 *     NtfsAreClustersUnprotected
 *     NtfsRemoveCachedRun
 */

char __fastcall NtfsProtectClusters(_LIST_ENTRY *a1, __int64 a2, unsigned __int64 a3, LONGLONG a4)
{
  if ( a3 > 0xFFFFFFFF || a4 < 1 || a4 > (__int64)(0x100000000LL - a3) || !NtfsAreClustersUnprotected(a2, a3, a4) )
  {
    return 0;
  }
  NtfsRemoveCachedRun(a1, a2, a3, a4);
  FsRtlAddBaseMcbEntry((PBASE_MCB)(a2 + 1864), a3, a3, a4);
  *(_QWORD *)(a2 + 1888) += a4;
  return 1;
}
