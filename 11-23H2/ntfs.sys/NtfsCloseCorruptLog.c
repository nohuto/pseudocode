/*
 * XREFs of NtfsCloseCorruptLog
 * Callers:
 *     NtfsPerformDismountOnVcb
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsReleaseFcbEx
 */

void __fastcall NtfsCloseCorruptLog(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx

  v4 = *a2;
  if ( v4 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v4 + 176), v4, 4);
    NtfsDeleteInternalAttributeStream(a1, *a2, 1, 0);
    NtfsDecrementCloseCounts(a1, *a2, 0LL, 1, 0, 1, 0LL);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*a2 + 176), 0);
    *a2 = 0LL;
  }
}
