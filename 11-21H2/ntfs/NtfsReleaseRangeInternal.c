/*
 * XREFs of NtfsReleaseRangeInternal @ 0x1C00047D4
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001008 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0003AF8 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0004EC0 (NtfsPrepareComplexBuffers.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C00106D8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0010FA0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsNonCachedIo @ 0x1C0016AE0 (NtfsNonCachedIo.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C002AC80 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsZeroData @ 0x1C0152934 (NtfsZeroData.c)
 *     NtfsFileLevelTrim @ 0x1C01655A8 (NtfsFileLevelTrim.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     FsLibUnlockRangeExclusive @ 0x1C000473C (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRangeShared @ 0x1C000486C (FsLibUnlockRangeShared.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     FsLibUnlockRange @ 0x1C006D6E4 (FsLibUnlockRange.c)
 */

bool __fastcall NtfsReleaseRangeInternal(int *a1)
{
  int v2; // ecx
  int v3; // ebx
  bool v4; // sf
  int v6; // eax
  __int64 v7; // r8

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
    v7 = 1903466LL;
LABEL_42:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v3, v7);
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
    v7 = 1903474LL;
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
    v7 = 1903482LL;
    goto LABEL_42;
  }
  v3 = -1073741698;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225598LL, 1903486LL);
  return v3 >= 0;
}
