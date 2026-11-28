/*
 * XREFs of NtfsUsnDeleteRangeTrack @ 0x1C006A878
 * Callers:
 *     NtfsProcessUsnRecordsForCommit @ 0x1C000C220 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsUsnTrackRanges @ 0x1C0161710 (NtfsUsnTrackRanges.c)
 * Callees:
 *     FsLibRangeTrackReset @ 0x1C02B0644 (FsLibRangeTrackReset.c)
 *     FsLibRangeTrackUninitialize @ 0x1C02B067C (FsLibRangeTrackUninitialize.c)
 */

void __fastcall NtfsUsnDeleteRangeTrack(_DWORD *P)
{
  int v1; // eax

  v1 = P[36];
  if ( (v1 & 8) != 0 )
  {
    if ( (v1 & 1) != 0 )
    {
      FsLibRangeTrackReset(P);
    }
    else
    {
      *((_QWORD *)P + 17) = 0LL;
      P[36] = v1 & 0xFFFFFFFB;
    }
    P[36] &= 0xFFFFFFCD;
  }
  else
  {
    if ( (v1 & 1) != 0 )
      FsLibRangeTrackUninitialize(P);
    ExFreePoolWithTag(P, 0);
  }
}
