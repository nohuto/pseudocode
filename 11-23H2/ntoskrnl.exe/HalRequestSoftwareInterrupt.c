/*
 * XREFs of HalRequestSoftwareInterrupt
 * Callers:
 *     KeBoostPriorityThread
 *     KeRemovePriQueue
 *     KeSetBasePriorityThread
 *     KeYieldExecution
 *     KiChainedDispatch
 *     KiCheckForKernelApcDelivery
 *     KiDetachProcess
 *     KiDirectSwitchThread
 *     KiHvInterruptDispatch
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoEOI
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiIpiInterrupt
 *     KiRequestSoftwareInterrupt
 *     KiSetQuantumTargetThread
 *     KiSignalThreadForApc
 *     KiSpuriousDispatchNoEOI
 *     KiStartThreadCycleAccumulation
 *     KiSwInterrupt
 *     KiUpdateRunTime
 *     KiVmbusInterruptDispatch
 *     KxIsrLinkage
 *     SwapContext
 * Callees:
 *     HalpInterruptSendIpi
 */

__int64 __fastcall HalRequestSoftwareInterrupt(char a1)
{
  unsigned int v1; // edx
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v3[0] = 5LL;
  v1 = 31;
  if ( a1 != 1 )
  {
    v1 = 47;
  }
  *(_OWORD *)((char *)v3 + 4) = 0LL;
  return HalpInterruptSendIpi(v3, v1);
}
