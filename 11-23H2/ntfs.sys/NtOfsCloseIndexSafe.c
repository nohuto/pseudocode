/*
 * XREFs of NtOfsCloseIndexSafe
 * Callers:
 *     NtfsPerformDismountOnVcb
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsDecrementCloseCounts
 */

void __fastcall NtOfsCloseIndexSafe(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx

  v4 = *a2;
  if ( v4 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v4 + 176), v4, 4);
    NtfsDecrementCloseCounts(a1, *a2, 0LL, 1, 0, 0, 0LL);
    *a2 = 0LL;
  }
}
