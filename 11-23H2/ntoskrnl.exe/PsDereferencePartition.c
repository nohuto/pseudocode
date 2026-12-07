/*
 * XREFs of PsDereferencePartition
 * Callers:
 *     CcGetPartitionWithCreate
 *     EtwpClearPartitionContext
 *     EtwpSetPartitionContext
 *     IopSetFileMemoryPartitionInformation
 *     MiAddSpecialPurposeMemoryCleanup
 *     MiAllocateVirtualMemoryCommon
 *     MiCommitExistingVad
 *     MiContractWsSwapPageFileWorker
 *     MiCreatePagefileMemoryExtents
 *     MiCreateSection
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     MiInitializeCreateSectionPacket
 *     MiInitializePartitionSpecialPurposeMemory
 *     MiObtainFreePages
 *     MiOpenSpecialPurposeMemory
 *     MiQueryAddressState
 *     MiRebalanceZeroFreeLists
 *     MiRebuildLargePages
 *     MiReleaseProcessReferenceToSessionDataPage
 *     MiScanPagefileSpace
 *     MiSpecialPurposeMemoryRemoved
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiUpdateSpecialPurposeMemoryCacheEligibility
 *     MiZeroHugeRangeCore
 *     MiZeroHugeRangeWorker
 *     MiZeroInParallel
 *     MiZeroInParallelWorker
 *     MmAllocateContiguousMemoryEx
 *     MmAllocateMemoryRanges
 *     MmAllocateNonChargedSecurePages
 *     MmAllocatePartitionNodePagesForMdlEx
 *     MmAllocateSecureKernelPages
 *     MmBuildLargePages
 *     MmFreeNonChargedSecurePages
 *     MmGetNodeFastLargePageCounts
 *     MmGetPageFileInformation
 *     MmGetPhysicalMemoryRangesEx2
 *     MmIdentifyPhysicalMemory
 *     MmMarkPhysicalMemoryAsBad
 *     MmQueryMemoryListInformation
 *     MmQueryMemoryRanges
 *     MmQueryVirtualMemory
 *     MmRemovePhysicalMemory
 *     NtManagePartition
 *     PsCreatePartition
 *     PsGetNextPartition
 *     PspAllocatePartition
 *     PspClosePartitionHandle
 *     PspProcessDelete
 *     PspSetJobMemoryPartition
 *     PspTeardownPartition
 *     PsQuitNextPartition
 *     SmFirstTimeInit
 *     SmProcessCompressionInfoRequest
 *     SmProcessConfigRequest
 *     SmProcessListRequest
 *     SmProcessStatsRequest
 *     SmProcessSystemStoreTrimRequest
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall PsDereferencePartition(__int64 a1)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax
  _WORK_QUEUE_ITEM *v5; // rcx

  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 32), 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 )
    {
      __fastfail(0xEu);
    }
    v5 = (_WORK_QUEUE_ITEM *)(a1 + 72);
    v5->Parameter = (void *)a1;
    v5->List.Flink = 0LL;
    v5->WorkerRoutine = (void (__fastcall *)(void *))PspTeardownPartition;
    ExQueueWorkItem(v5, DelayedWorkQueue);
  }
}
