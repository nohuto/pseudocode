/*
 * XREFs of NtfsAreClustersUnprotected @ 0x1C001E1EC
 * Callers:
 *     NtfsProtectClusters @ 0x1C001F598 (NtfsProtectClusters.c)
 *     NtfsPreAllocateClusters @ 0x1C014F530 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C014F830 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsAreClustersUnprotected(__int64 a1, LONGLONG a2, LONGLONG a3)
{
  LONGLONG v5; // [rsp+50h] [rbp+8h] BYREF
  LONGLONG v6; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0LL;
  v6 = 0LL;
  if ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)(a1 + 1864), a2, &v5, &v6, 0LL, 0LL, 0LL) )
    return 1;
  if ( v5 == -1 )
    return v6 >= a3;
  return 0;
}
