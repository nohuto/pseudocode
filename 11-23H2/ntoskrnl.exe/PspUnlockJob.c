/*
 * XREFs of PspUnlockJob
 * Callers:
 *     NtQueryInformationJobObject
 *     NtSetInformationJobObject
 *     PsInsertPermanentSiloContextEx
 *     PspAllocateAndQueryNotificationChannel
 *     PspAssignProcessToJob
 *     PspCallJobHierarchyCallbacks
 *     PspChargeJobWakeCounter
 *     PspCompleteServerSiloShutdownDeferred
 *     PspConvertSiloToServerSilo
 *     PspCreateSilo
 *     PspEnforceLimitsJobPostCallback
 *     PspEvaluateAndNotifyEmptyJob
 *     PspGetNextChildJob
 *     PspGetNextJobProcess
 *     PspJobClose
 *     PspJobDelete
 *     PspJobNotificationWorker
 *     PspLockRootJobFromProcess
 *     PspNotificationPacketCallback
 *     PspQueryJobHierarchyAccountingInformation
 *     PspQueryJobHierarchyInterferenceCount
 *     PspQueryJobHierarchyProcessIdList
 *     PspQuitNextJobProcess
 *     PspRemoveProcessFromJobChain
 *     PspSendProcessNotificationToJobChain
 *     PspSetJobIoRateControl
 *     PspSetNetRateControl
 * Callees:
 *     ExReleaseResourceLite
 *     KiCheckForKernelApcDelivery
 */

void __fastcall PspUnlockJob(__int64 a1, struct _KTHREAD *a2)
{
  ExReleaseResourceLite((PERESOURCE)(a1 + 56));
  if ( a2 )
  {
    if ( a2->SpecialApcDisable++ == -1
      && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)a2->ApcState.ApcListHead[0].Flink != &a2->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
}
