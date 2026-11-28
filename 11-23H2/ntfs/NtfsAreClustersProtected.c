/*
 * XREFs of NtfsAreClustersProtected @ 0x1C0028710
 * Callers:
 *     NtfsUnprotectClusters @ 0x1C002868C (NtfsUnprotectClusters.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsAreClustersProtected(__int64 a1, LONGLONG a2, LONGLONG a3)
{
  LONGLONG v5; // [rsp+50h] [rbp+8h] BYREF
  LONGLONG v6; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0LL;
  v6 = 0LL;
  return FsRtlLookupBaseMcbEntry((PBASE_MCB)(a1 + 1864), a2, &v5, &v6, 0LL, 0LL, 0LL) && v5 != -1 && v6 >= a3;
}
