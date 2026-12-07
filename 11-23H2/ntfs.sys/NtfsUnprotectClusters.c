/*
 * XREFs of NtfsUnprotectClusters
 * Callers:
 *     NtfsAddDelayedAllocation
 *     NtfsReleaseDelayedAllocation
 * Callees:
 *     NtfsAreClustersProtected
 */

char __fastcall NtfsUnprotectClusters(__int64 a1, unsigned __int64 a2, LONGLONG a3)
{
  if ( a2 > 0xFFFFFFFF || a3 < 1 || a3 > (__int64)(0x100000000LL - a2) || !NtfsAreClustersProtected(a1, a2, a3) )
  {
    return 0;
  }
  FsRtlRemoveBaseMcbEntry((PBASE_MCB)(a1 + 1864), a2, a3);
  *(_QWORD *)(a1 + 1888) -= a3;
  return 1;
}
