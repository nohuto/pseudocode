/*
 * XREFs of NtfsUsnDeleteRangeTrack @ 0x1C006A8B8
 * Callers:
 *     NtfsProcessUsnRecordsForCommit @ 0x1C000C220 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsUsnTrackRanges @ 0x1C01617D0 (NtfsUsnTrackRanges.c)
 * Callees:
 *     FsLibRangeTrackReset @ 0x1C02B04A4 (FsLibRangeTrackReset.c)
 *     FsLibRangeTrackUninitialize @ 0x1C02B04DC (FsLibRangeTrackUninitialize.c)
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
