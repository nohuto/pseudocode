/*
 * XREFs of FsLibRangeTrackReset @ 0x1C02B0644
 * Callers:
 *     NtfsUsnDeleteRangeTrack @ 0x1C006A878 (NtfsUsnDeleteRangeTrack.c)
 * Callees:
 *     FsLibRangeTrackInitialize @ 0x1C02AFBD4 (FsLibRangeTrackInitialize.c)
 *     FsLibRangeTrackUninitialize @ 0x1C02B067C (FsLibRangeTrackUninitialize.c)
 */

__int64 __fastcall FsLibRangeTrackReset(__int64 a1, unsigned __int64 a2)
{
  FsLibRangeTrackUninitialize(a1);
  return FsLibRangeTrackInitialize(a1, *(_QWORD **)(a1 + 56), a2);
}
