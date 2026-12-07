/*
 * XREFs of NtfsDecrementScbCloseCount
 * Callers:
 *     NtfsCheckFileForDelete
 *     NtfsCheckForSection
 *     NtfsCommonCleanup
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteFile
 *     NtfsFlushFcb
 *     NtfsFlushLsnStreamsReal
 *     NtfsFlushUserStream
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsOpenAttributeCheck
 *     NtfsOverwriteAttr
 *     NtfsPreRequestProcessingExtend
 *     NtOfsPostNewLength
 *     TxfActOnFile
 *     TxfCheckForLockConflict
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFlushStreamForOpenProcessing
 *     TxfOpenFileProcessing
 *     TxfPrepareToMoveAttribute
 *     TxfPublishCommittedChangesToDefaultReaderSection
 * Callees:
 *     <none>
 */

void __fastcall NtfsDecrementScbCloseCount(_WORD *a1)
{
  _QWORD *v1; // rax
  _WORK_QUEUE_ITEM *v2; // rbx

  if ( _InterlockedDecrement((volatile signed __int32 *)a1 + 51) == 1 && *a1 == 1797 )
  {
    if ( *((_QWORD *)a1 + 78) )
    {
      v1 = (_QWORD *)*((_QWORD *)a1 + 78);
      *((_QWORD *)a1 + 78) = 0LL;
      v2 = (_WORK_QUEUE_ITEM *)(v1 + 1);
      v1[1] = 0LL;
      v1[3] = NtfsClosePosixMappedFileHandleWorker;
      v1[4] = v1;
      DbgPrintEx(3u, 3u, "Closing PosixDeleteHandle, SCB=0x%p\n", a1);
      ExQueueWorkItem(v2, DelayedWorkQueue);
    }
  }
}
