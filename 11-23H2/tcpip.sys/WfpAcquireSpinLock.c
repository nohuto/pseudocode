/*
 * XREFs of WfpAcquireSpinLock
 * Callers:
 *     IdpCheckAndFireStartEvent
 *     IdpCheckAndFireStopEvent
 *     IppInspectLocalDatagramsOut
 *     IPSecAllocateAndQueueWorkItem
 *     IPSecBfeStateChangeCallback
 *     IPSecCanProcessUpcallAndRef
 *     IPSecCpuSchedulerOnPolicyChange
 *     IPSecDerefOutstandingUpcall
 *     IPsecGetRemoteTokensFromFwdState
 *     IPSecGetSaScheduleCpuIndex
 *     IPSecInitSchedulerTable
 *     IPSecOptionalUpdateSaCpuSchedule
 *     IPSecProcessBfeStopNotification
 *     IPSecServiceWorkItems
 *     IPsecUpdateFwdStateTokenInfo
 *     IPSecUpdateSchedulerInfo
 *     WfpAleAuthorizeSend
 *     WfpAlepAuthorizeSendCompletion
 *     WfpCompleteOrderEntry
 *     WfpCreateAndInsertOrderEntry
 *     WfpDerefOrderEntry
 *     WfpDrainOrderList
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 *     WfpRefOrderEntry
 *     WfpTlShimInspectRecvTcpDatagram
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireSpinLock(PKSPIN_LOCK SpinLock, PKLOCK_QUEUE_HANDLE LockHandle)
{
  bool v4; // bl
  __int64 v5; // rcx

  v4 = KeGetCurrentIrql() == 2;
  KeAcquireInStackQueuedSpinLock(SpinLock, LockHandle);
  if ( !v4 )
  {
    if ( gWfpPerProContext )
    {
      v5 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v5 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_DWORD *)v5 = 4;
    }
  }
}
