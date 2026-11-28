/*
 * XREFs of NtfsReleaseRangeInternal @ 0x1C0021614
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001008 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0004AA4 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsPrepareComplexBuffers @ 0x1C001F644 (NtfsPrepareComplexBuffers.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0021E48 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C00227F0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C002A3E0 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsZeroData @ 0x1C0165B68 (NtfsZeroData.c)
 *     NtfsFileLevelTrim @ 0x1C01747EC (NtfsFileLevelTrim.c)
 *     NtfsDefragFileInternal @ 0x1C021B728 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DB3C (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     FsLibUnlockRangeExclusive @ 0x1C002157C (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRangeShared @ 0x1C00216AC (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRange @ 0x1C0070570 (FsLibUnlockRange.c)
 */

bool __fastcall NtfsReleaseRangeInternal(int *a1)
{
  int v2; // ecx
  signed int v3; // ebx
  bool v4; // sf
  int v6; // eax
  unsigned int v7; // r8d

  v2 = *a1;
  if ( (v2 & 3) == 3 )
  {
    v6 = FsLibUnlockRange(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
    v3 = v6;
    if ( !NtfsStatusDebugFlags || v6 == 294 )
      goto LABEL_12;
    v4 = v6 < 0;
    if ( !v6 )
    {
LABEL_5:
      if ( !v4 )
        *a1 &= 0xFFFFFFFC;
      return v3 >= 0;
    }
    if ( (unsigned int)(v6 - 298) <= 1
      || (unsigned int)v6 >= 0xFFFFFFED
      || v6 == -1073741608
      || v6 == -1073741802
      || v6 == -1073741807
      || (unsigned int)(v6 + 2147483643) <= 1
      || v6 == 259 )
    {
LABEL_12:
      v4 = v3 < 0;
      goto LABEL_5;
    }
    v7 = 1903381;
LABEL_42:
    NtfsStatusTraceAndDebugInternal(0LL, v3, v7);
    goto LABEL_12;
  }
  if ( (v2 & 1) != 0 )
  {
    v3 = FsLibUnlockRangeShared(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v4 = v3 < 0;
    if ( !v3 )
      goto LABEL_5;
    if ( v3 == 294
      || (unsigned int)(v3 - 298) <= 1
      || (unsigned int)v3 >= 0xFFFFFFED
      || v3 == -1073741608
      || v3 == -1073741802
      || v3 == -1073741807
      || (unsigned int)(v3 + 2147483643) <= 1
      || v3 == 259 )
    {
      goto LABEL_12;
    }
    v7 = 1903389;
    goto LABEL_42;
  }
  if ( (v2 & 2) != 0 )
  {
    v3 = FsLibUnlockRangeExclusive(*((__int64 **)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v4 = v3 < 0;
    if ( !v3 )
      goto LABEL_5;
    if ( v3 == 294
      || (unsigned int)(v3 - 298) <= 1
      || (unsigned int)v3 >= 0xFFFFFFED
      || v3 == -1073741608
      || v3 == -1073741802
      || v3 == -1073741807
      || (unsigned int)(v3 + 2147483643) <= 1
      || v3 == 259 )
    {
      goto LABEL_12;
    }
    v7 = 1903397;
    goto LABEL_42;
  }
  v3 = -1073741698;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000007E, 0x1D0B29u);
  return v3 >= 0;
}
