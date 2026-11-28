/*
 * XREFs of NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x1C015665C
 * Callers:
 *     NtfsUpdateUsnRecordForFcb @ 0x1C00C61A0 (NtfsUpdateUsnRecordForFcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 * Callees:
 *     FsLibRangeTrackCopyRanges @ 0x1C02A1CE8 (FsLibRangeTrackCopyRanges.c)
 *     FsLibRangeTrackInitialize @ 0x1C02A2108 (FsLibRangeTrackInitialize.c)
 *     FsLibRangeTrackUninitialize @ 0x1C02A2BA8 (FsLibRangeTrackUninitialize.c)
 */

void __fastcall NtfsInitializeRangeTrackFromExistingRangeTrack(__int64 a1, __int64 a2)
{
  int v2; // eax

  if ( a1 )
  {
    v2 = *(_DWORD *)(a1 + 144);
    if ( (v2 & 1) != 0 )
    {
      FsLibRangeTrackInitialize(a2, a2 + 64, *(_QWORD *)(a1 + 8));
      *(_DWORD *)(a2 + 144) |= *(_DWORD *)(a1 + 144);
      if ( (*(_DWORD *)(a2 + 144) & 2) == 0 && !(unsigned __int8)FsLibRangeTrackCopyRanges(a2, a1, 1LL) )
      {
        *(_DWORD *)(a2 + 144) = *(_DWORD *)(a2 + 144) & 0xFFFFFFFC | 2;
        FsLibRangeTrackUninitialize(a2);
        *(_QWORD *)(a2 + 136) = 0LL;
      }
      FsLibRangeTrackUninitialize(a1);
      *(_DWORD *)(a1 + 144) &= 0xFFFFFFFC;
    }
    else
    {
      *(_DWORD *)(a2 + 144) |= v2;
      *(_QWORD *)(a2 + 136) = *(_QWORD *)(a1 + 136);
      *(_QWORD *)(a1 + 136) = 0LL;
      *(_DWORD *)(a1 + 144) &= ~4u;
    }
  }
}
