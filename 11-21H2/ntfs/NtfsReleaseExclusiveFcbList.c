/*
 * XREFs of NtfsReleaseExclusiveFcbList @ 0x1C001FAF8
 * Callers:
 *     NtfsReleaseAllResources @ 0x1C001068C (NtfsReleaseAllResources.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0116BC0 (NtfsFlushAndPurgeScb.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0291C70 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 */

void __fastcall NtfsReleaseExclusiveFcbList(__int64 a1)
{
  _QWORD *i; // rdi

  *(_DWORD *)(a1 + 4) &= ~0x2000u;
  for ( i = (_QWORD *)(a1 + 144); (_QWORD *)*i != i; NtfsReleaseFcbEx(a1, *i - 80LL, 0) )
    ;
}
