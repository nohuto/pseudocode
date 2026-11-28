/*
 * XREFs of NtfsDecrementScbCloseCount @ 0x1C0132F24
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7C4 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002C4F0 (NtfsFlushLsnStreamsReal.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002F6B4 (TxfFlushStreamForOpenProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E10 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     NtfsCheckFileForDelete @ 0x1C00E518C (NtfsCheckFileForDelete.c)
 *     NtOfsPostNewLength @ 0x1C00F16F8 (NtOfsPostNewLength.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsOpenAttributeCheck @ 0x1C01063A0 (NtfsOpenAttributeCheck.c)
 *     TxfCheckForLockConflict @ 0x1C010AE60 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsFlushVolume @ 0x1C0177150 (NtfsFlushVolume.c)
 *     TxfActOnFile @ 0x1C017E9EC (TxfActOnFile.c)
 *     NtfsFlushFcb @ 0x1C0229348 (NtfsFlushFcb.c)
 *     NtfsCheckForSection @ 0x1C022D380 (NtfsCheckForSection.c)
 *     TxfPrepareToMoveAttribute @ 0x1C027B1C0 (TxfPrepareToMoveAttribute.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C028D858 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDecrementScbCloseCount(_WORD *a1)
{
  _QWORD *v1; // rax
  struct _WORK_QUEUE_ITEM *v2; // rbx

  if ( _InterlockedDecrement((volatile signed __int32 *)a1 + 51) == 1 && *a1 == 1797 )
  {
    if ( *((_QWORD *)a1 + 78) )
    {
      v1 = (_QWORD *)*((_QWORD *)a1 + 78);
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
