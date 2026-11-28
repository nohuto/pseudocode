/*
 * XREFs of FsLibRangeTrackAddEntry @ 0x1C02AEE04
 * Callers:
 *     NtfsUsnTrackRanges @ 0x1C01617D0 (NtfsUsnTrackRanges.c)
 * Callees:
 *     FsLibRangeTrackAddEntryByChunk @ 0x1C02AEEEC (FsLibRangeTrackAddEntryByChunk.c)
 *     FsLibRangeTrackNumberOfRunsInRange @ 0x1C02B0184 (FsLibRangeTrackNumberOfRunsInRange.c)
 *     FsLibRangeTrackPromoteChunkSize @ 0x1C02B0228 (FsLibRangeTrackPromoteChunkSize.c)
 */

__int64 __fastcall FsLibRangeTrackAddEntry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v6; // rsi
  __int64 v7; // rdi
  unsigned int v8; // r15d
  __int64 v9; // rbp
  __int64 v10; // rdx
  int v12; // [rsp+50h] [rbp+8h] BYREF

  v3 = a2;
  LOBYTE(a2) = 0;
  if ( v3 + a3 > *(_QWORD *)(a1 + 40) )
  {
    FsLibRangeTrackPromoteChunkSize(a1, a2);
    LOBYTE(a2) = 1;
  }
  v6 = v3 >> *(_BYTE *)(a1 + 16);
  v7 = ((a3 + v3 + *(_QWORD *)(a1 + 24)) >> *(_BYTE *)(a1 + 16)) - v6;
  if ( !(_BYTE)a2 )
  {
    v8 = 0;
    v9 = 0LL;
    v12 = 0;
    if ( *(_DWORD *)a1 )
    {
      do
      {
        v10 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v9 + 16);
        if ( v10 )
        {
          FsLibRangeTrackNumberOfRunsInRange(a1, v10, &v12);
          v8 += v12;
        }
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < *(_DWORD *)a1 );
      if ( v8 > 0x4000 )
      {
        FsLibRangeTrackPromoteChunkSize(a1, v10);
        v6 = v3 >> *(_BYTE *)(a1 + 16);
        v7 = ((a3 + v3 + *(_QWORD *)(a1 + 24)) >> *(_BYTE *)(a1 + 16)) - v6;
      }
    }
  }
  return FsLibRangeTrackAddEntryByChunk(a1, v6, v7);
}
