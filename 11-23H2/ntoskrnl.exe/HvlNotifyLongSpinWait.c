/*
 * XREFs of HvlNotifyLongSpinWait
 * Callers:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpQueueWorkItem
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExpWaitForSpinLockSharedAndAcquire
 *     IopfCompleteRequest
 *     KeFlushTb
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeWaitForSingleObject
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiAddThreadToPrcbQueue
 *     KiAddThreadToReadyQueue
 *     KiChooseTargetProcessor
 *     KiIdleLoop
 *     KiInitiateGenericCallDpc
 *     KiIpiSendRequestEx
 *     KiIpiStallOnPacketTargetsPrcb
 *     KiWaitForContextSwap
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     KxWaitForLockOwnerShipWithIrql
 *     KxWaitForSpinLockAndAcquire
 *     MiGetVadWakeList
 *     MiLockOwnedProtoPage
 *     MiLockPageTableInternal
 *     MiMakePageAvoidRead
 *     MiResolveProtoPteFault
 *     MiZeroLocalPages
 *     MiZeroPageCalibrateDpc
 *     MmCheckCachedPageStates
 *     SwapContext
 * Callees:
 *     HvcallInitiateHypercall
 */

__int64 HvlNotifyLongSpinWait()
{
  return HvcallInitiateHypercall(65544);
}
