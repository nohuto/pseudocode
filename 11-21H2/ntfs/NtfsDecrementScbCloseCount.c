/*
 * XREFs of NtfsDecrementScbCloseCount @ 0x1C00C5048
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002CF24 (NtfsFlushLsnStreamsReal.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C00316D4 (TxfFlushStreamForOpenProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0031E20 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsFindPrefix @ 0x1C00D3F60 (NtfsFindPrefix.c)
 *     NtfsOpenAttributeCheck @ 0x1C00D7B00 (NtfsOpenAttributeCheck.c)
 *     TxfCheckForLockConflict @ 0x1C00DC360 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsCheckFileForDelete @ 0x1C00FF3A4 (NtfsCheckFileForDelete.c)
 *     NtOfsPostNewLength @ 0x1C011B7F0 (NtOfsPostNewLength.c)
 *     NtfsFlushUserStream @ 0x1C011CF28 (NtfsFlushUserStream.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     TxfActOnFile @ 0x1C0174CD0 (TxfActOnFile.c)
 *     NtfsFlushFcb @ 0x1C021FC5C (NtfsFlushFcb.c)
 *     NtfsCheckForSection @ 0x1C0223FC0 (NtfsCheckForSection.c)
 *     TxfPrepareToMoveAttribute @ 0x1C026D82C (TxfPrepareToMoveAttribute.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C0280200 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDecrementScbCloseCount(_WORD *a1)
{
  _QWORD *v1; // rax
  struct _WORK_QUEUE_ITEM *v2; // rbx

  if ( _InterlockedDecrement((volatile signed __int32 *)a1 + 51) == 1 && *a1 == 1797 )
  {
    v1 = (_QWORD *)*((_QWORD *)a1 + 78);
    if ( v1 )
    {
      *((_QWORD *)a1 + 78) = 0LL;
      v2 = (struct _WORK_QUEUE_ITEM *)(v1 + 1);
      v1[1] = 0LL;
      v1[3] = NtfsClosePosixMappedFileHandleWorker;
      v1[4] = v1;
      DbgPrintEx(3u, 3u, "Closing PosixDeleteHandle, SCB=0x%p\n", a1);
      ExQueueWorkItem(v2, DelayedWorkQueue);
    }
  }
}
