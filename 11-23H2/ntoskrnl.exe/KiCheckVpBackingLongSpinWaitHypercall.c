/*
 * XREFs of KiCheckVpBackingLongSpinWaitHypercall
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
 *     <none>
 */

char KiCheckVpBackingLongSpinWaitHypercall()
{
  char v0; // dl
  int v2; // ecx
  __int64 *i; // r8
  __int64 v4; // r10

  v0 = 1;
  if ( KeGetCurrentIrql() >= 2u && KeGetCurrentPrcb()->SchedulerAssist )
  {
    v2 = 0;
    if ( (_DWORD)KeNumberProcessors_0 )
    {
      for ( i = &KiProcessorBlock; ; ++i )
      {
        if ( (*(_BYTE *)(*i + 35) & 1) != 0 )
        {
          v4 = *(_QWORD *)(*i + 35000);
          if ( !v4 || !*(_BYTE *)(v4 + 65) || !*(_BYTE *)(v4 + 64) )
          {
            break;
          }
        }
        if ( ++v2 >= (unsigned int)KeNumberProcessors_0 )
        {
          return 0;
        }
      }
    }
    else
    {
      return 0;
    }
  }
  return v0;
}
