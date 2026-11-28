/*
 * XREFs of NtfsUserDataAccessExceptionFilter @ 0x1C00570D4
 * Callers:
 *     NtfsFillMdl @ 0x1C0001BFC (NtfsFillMdl.c)
 *     NtfsLockUserBuffer @ 0x1C001806C (NtfsLockUserBuffer.c)
 *     NtfsWriteBytes @ 0x1C001C6A8 (NtfsWriteBytes.c)
 *     NtfsFillIrpBuffer @ 0x1C001CD3C (NtfsFillIrpBuffer.c)
 *     NtfsCopyFromMdl @ 0x1C004CE94 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C004D0C8 (NtfsCopyIntoMdl.c)
 *     NtfsGetRetrievalPointers @ 0x1C00C6414 (NtfsGetRetrievalPointers.c)
 *     NtfsReadFileUsnData @ 0x1C00E993C (NtfsReadFileUsnData.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00FDC64 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0153A78 (NtfsQueryAllocatedRanges.c)
 *     NtfsQueryViewIndex @ 0x1C019FC24 (NtfsQueryViewIndex.c)
 *     NtfsGetVolumeBitmap @ 0x1C01D0890 (NtfsGetVolumeBitmap.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsCreateUsnJournal @ 0x1C0224A88 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C02253DC (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C022659C (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0226CCC (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C022786C (NtfsGetMftRecord.c)
 *     NtfsQueryCachedRuns @ 0x1C022C9E4 (NtfsQueryCachedRuns.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C022D4B4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileLayout @ 0x1C022DA88 (NtfsQueryFileLayout.c)
 *     NtfsReadRawEncrypted @ 0x1C0230380 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     NtfsSetShortNameBehavior @ 0x1C023AD10 (NtfsSetShortNameBehavior.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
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
