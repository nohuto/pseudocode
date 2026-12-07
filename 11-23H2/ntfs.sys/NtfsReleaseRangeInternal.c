/*
 * XREFs of NtfsReleaseRangeInternal
 * Callers:
 *     NtfsAcquireFcbWithPaging
 *     NtfsAsyncFileLevelTrimCompletionRoutine
 *     NtfsCleanupIrpContext
 *     NtfsDeallocateCompressionBuffer
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsFileLevelTrim
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsNonCachedIo
 *     NtfsPrepareComplexBuffers
 *     NtfsReleaseSingleFileLocksInIrpContext
 *     NtfsZeroData
 *     NtfsZeroEndOfSectorNonCached
 * Callees:
 *     FsLibUnlockRange
 *     FsLibUnlockRangeExclusive
 *     FsLibUnlockRangeShared
 *     NtfsStatusTraceAndDebugInternal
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
    v6 = FsLibUnlockRange(*((KSPIN_LOCK ***)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
    v3 = v6;
    if ( !NtfsStatusDebugFlags || v6 == 294 )
    {
      goto LABEL_12;
    }
    v4 = v6 < 0;
    if ( !v6 )
    {
LABEL_5:
      if ( !v4 )
      {
        *a1 &= 0xFFFFFFFC;
      }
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
    v3 = FsLibUnlockRangeShared(*((KSPIN_LOCK ***)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_12;
    }
    v4 = v3 < 0;
    if ( !v3 )
    {
      goto LABEL_5;
    }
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
    v3 = FsLibUnlockRangeExclusive(*((KSPIN_LOCK ***)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_12;
    }
    v4 = v3 < 0;
    if ( !v3 )
    {
      goto LABEL_5;
    }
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
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000007E, 0x1D0B29u);
  }
  return v3 >= 0;
}
