/*
 * XREFs of NtfsReleaseExclusiveFcbList
 * Callers:
 *     NtfsCommonWrite
 *     NtfsDeleteUsnSpecial
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsReleaseAllResources
 *     NtfsZeroRangeInStream
 * Callees:
 *     NtfsReleaseFcbEx
 */

void __fastcall NtfsReleaseExclusiveFcbList(__int64 a1)
{
  _QWORD *i; // rdi

  *(_DWORD *)(a1 + 4) &= ~0x2000u;
  for ( i = (_QWORD *)(a1 + 144); (_QWORD *)*i != i; NtfsReleaseFcbEx(a1, *i - 80LL, 0) )
  {
    ;
  }
}
