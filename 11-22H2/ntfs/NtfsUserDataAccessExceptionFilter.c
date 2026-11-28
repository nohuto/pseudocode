/*
 * XREFs of NtfsUserDataAccessExceptionFilter @ 0x1C0059410
 * Callers:
 *     NtfsCopyFromMdl @ 0x1C00019F0 (NtfsCopyFromMdl.c)
 *     NtfsWriteBytes @ 0x1C001508C (NtfsWriteBytes.c)
 *     NtfsFillIrpBuffer @ 0x1C001632C (NtfsFillIrpBuffer.c)
 *     NtfsLockUserBuffer @ 0x1C0018800 (NtfsLockUserBuffer.c)
 *     NtfsCopyIntoMdl @ 0x1C003D7F6 (NtfsCopyIntoMdl.c)
 *     NtfsFillMdl @ 0x1C0050424 (NtfsFillMdl.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00E614C (NtfsWriteUsnCloseRecord.c)
 *     NtfsReadFileUsnData @ 0x1C00F60E0 (NtfsReadFileUsnData.c)
 *     NtfsGetRetrievalPointers @ 0x1C00F6C24 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryAllocatedRanges @ 0x1C01645F0 (NtfsQueryAllocatedRanges.c)
 *     NtfsQueryViewIndex @ 0x1C01A7324 (NtfsQueryViewIndex.c)
 *     NtfsGetMftRecord @ 0x1C01DD2B4 (NtfsGetMftRecord.c)
 *     NtfsGetVolumeBitmap @ 0x1C01DD9E4 (NtfsGetVolumeBitmap.c)
 *     NtfsPerformHotFix @ 0x1C0221380 (NtfsPerformHotFix.c)
 *     NtfsCreateUsnJournal @ 0x1C022DE74 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C022E81C (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C022F9FC (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0230160 (NtfsFindFilesOwnedBySid.c)
 *     NtfsQueryCachedRuns @ 0x1C02359A0 (NtfsQueryCachedRuns.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C0236488 (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileLayout @ 0x1C0236A5C (NtfsQueryFileLayout.c)
 *     NtfsReadRawEncrypted @ 0x1C0239430 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C02403F4 (NtfsSetEncryption.c)
 *     NtfsSetShortNameBehavior @ 0x1C0243EE8 (NtfsSetShortNameBehavior.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsUserDataAccessExceptionFilter(__int64 a1, unsigned int **a2, char a3, unsigned int *a4)
{
  unsigned int v7; // ebx

  v7 = **a2;
  if ( NtfsStatusDebugFlags
    && v7 != 294
    && v7
    && v7 - 298 > 1
    && v7 < 0xFFFFFFED
    && v7 != -1073741608
    && v7 != -1073741802
    && v7 != -1073741807
    && v7 + 2147483643 > 1
    && v7 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v7, 0x190497u);
  }
  if ( a4 )
    *a4 = v7;
  if ( FsRtlIsNtstatusExpected(v7) || !a3 )
    return 0LL;
  if ( a1 )
    *(_DWORD *)(a1 + 4) &= ~0x100u;
  return 1LL;
}
