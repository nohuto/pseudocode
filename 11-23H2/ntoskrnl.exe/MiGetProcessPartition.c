/*
 * XREFs of MiGetProcessPartition
 * Callers:
 *     MiAllocateProcessShadow
 *     MiAllocateTopLevelPage
 *     MiAllocateUserPhysicalPages
 *     MiAllocateVirtualMemory
 *     MiChargeFullProcessCommitment
 *     MiCreateVsmEnclave
 *     MiDecommitRegion
 *     MiDeleteAweInfoPages
 *     MiDeleteVadBitmap
 *     MiFinishPlaceholderVadReplacement
 *     MiInitializePartialVad
 *     MiInsertVadCharges
 *     MiInSwapSharedWorkingSetWorker
 *     MiInSwapStore
 *     MiLogCommitRequestFailed
 *     MiReferenceNonPagedMemoryProcessList
 *     MiReleaseVadEventBlocks
 *     MiRemoveVadCharges
 *     MiReserveUserMemory
 *     MiReturnFullProcessCommitment
 *     MiReturnVadCharges
 *     MiSessionCreate
 *     MmCleanProcessAddressSpace
 *     MmDeleteProcessAddressSpace
 *     MmInSwapVirtualAddresses
 *     MmPerformMemoryListCommand
 *     MmQueryVirtualMemory
 *     MmRotatePhysicalView
 *     NtFreeUserPhysicalPages
 *     VmpPauseResumeNotify
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetProcessPartition(__int64 a1)
{
  return *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a1 + 1838));
}
