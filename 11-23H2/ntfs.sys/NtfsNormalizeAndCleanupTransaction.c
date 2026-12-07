/*
 * XREFs of NtfsNormalizeAndCleanupTransaction
 * Callers:
 *     NtfsCacheCoherencyFlush
 *     NtfsChangeVolumeSize
 *     NtfsCommonFlushBuffers
 *     NtfsDeallocateRecord
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsExtendDataStream
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushFcb
 *     NtfsFlushStreamThroughCache
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsPerformOptimisticFlush
 *     NtfsQueryAllocatedRanges
 *     NtfsReadBootSector
 *     NtfsReadRawEncrypted
 *     NtfsSetReparsePointInternal
 *     NtfsWriteBootSector
 *     NtfsWriteRawEncrypted
 *     NtfsWriteUsnCloseRecord
 *     NtfsZeroEndOfSectorNonCached
 *     NtfsZeroRangeInStream
 *     NtOfsFlushAttribute
 *     OpenAttributeForRestart
 *     TxfFlushStreamForOpenProcessing
 *     TxfOpenFileProcessing
 *     TxfPrepareToMoveAttribute
 *     UndoPass
 * Callees:
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsNormalizeAndCleanupTransaction(__int64 a1, NTSTATUS *a2)
{
  __int64 result; // rax
  signed int v5; // edx
  unsigned __int32 v6; // edx

  result = *(_QWORD *)(a1 + 136);
  if ( a1 != result && *(_BYTE *)(a1 + 28) == 3 )
  {
    result = a1;
  }
  v5 = *(_DWORD *)(result + 20);
  if ( v5 < 0 )
  {
    NtfsRaiseStatusInternal(a1, v5, 0LL, 0LL, 0LL);
  }
  if ( *a2 < 0 )
  {
    v6 = FsRtlNormalizeNtstatus(*a2, STATUS_UNEXPECTED_IO_ERROR);
    *a2 = v6;
    if ( NtfsStatusDebugFlags
      && v6 != 294
      && v6
      && v6 - 298 > 1
      && v6 < 0xFFFFFFED
      && v6 != -1073741608
      && v6 != -1073741802
      && v6 != -1073741807
      && v6 + 2147483643 > 1
      && v6 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v6, 0x444AE4u);
    }
    NtfsRaiseStatusInternal(a1, *a2, 0LL, 0LL, 0LL);
  }
  return result;
}
