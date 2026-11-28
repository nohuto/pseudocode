/*
 * XREFs of NtfsAcquireResourceExclusive @ 0x1C0004FB0
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0002BD0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00D4BFC (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     NtfsFsdCreate @ 0x1C00D9EB0 (NtfsFsdCreate.c)
 *     NtfsProcessRollbackStruct @ 0x1C00DC7B0 (NtfsProcessRollbackStruct.c)
 *     NtfsGetNextScb @ 0x1C00E21A8 (NtfsGetNextScb.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsAccessCheck @ 0x1C0109C00 (NtfsAccessCheck.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C012BD30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0148508 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsDeallocateClusters @ 0x1C014D8C8 (NtfsDeallocateClusters.c)
 *     NtfsFastUnlockSingle @ 0x1C015EA10 (NtfsFastUnlockSingle.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1C017E8F4 (TxfRemoveViewIndexEntriesForTransaction.c)
 *     TxfDeleteFile @ 0x1C018EE20 (TxfDeleteFile.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C01B53A4 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78D0 (NtfsSetupUsnJournal.c)
 *     NtfsEvalSmartTrimState @ 0x1C0219374 (NtfsEvalSmartTrimState.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C0219968 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C021A360 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C021A4E8 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsFastUnlockAll @ 0x1C024CF40 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C024D1F0 (NtfsFastUnlockAllByKey.c)
 *     TxfAllocateTopsRange @ 0x1C0283850 (TxfAllocateTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0289AA4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 176);
  return ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
