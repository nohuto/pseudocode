/*
 * XREFs of WfpAcquireSpinLock @ 0x1C00CC10C
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C001FFA0 (WfpProcessInTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE50 (IppInspectLocalDatagramsOut.c)
 *     WfpAleAuthorizeSend @ 0x1C0050F3C (WfpAleAuthorizeSend.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0057530 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005CD00 (WfpProcessOutTransportStackIndication.c)
 *     IPSecProcessBfeStopNotification @ 0x1C00CBEFC (IPSecProcessBfeStopNotification.c)
 *     IPSecBfeStateChangeCallback @ 0x1C00CBFA0 (IPSecBfeStateChangeCallback.c)
 *     IPSecInitSchedulerTable @ 0x1C00CC06C (IPSecInitSchedulerTable.c)
 *     WfpCompleteOrderEntry @ 0x1C015EBEC (WfpCompleteOrderEntry.c)
 *     WfpCreateAndInsertOrderEntry @ 0x1C015ECA8 (WfpCreateAndInsertOrderEntry.c)
 *     WfpDerefOrderEntry @ 0x1C015EDB4 (WfpDerefOrderEntry.c)
 *     WfpDrainOrderList @ 0x1C015EE84 (WfpDrainOrderList.c)
 *     WfpRefOrderEntry @ 0x1C015F86C (WfpRefOrderEntry.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1C016C3A0 (WfpAlepAuthorizeSendCompletion.c)
 *     IPSecCpuSchedulerOnPolicyChange @ 0x1C01AC244 (IPSecCpuSchedulerOnPolicyChange.c)
 *     IPSecGetSaScheduleCpuIndex @ 0x1C01AC478 (IPSecGetSaScheduleCpuIndex.c)
 *     IPSecOptionalUpdateSaCpuSchedule @ 0x1C01AC6A8 (IPSecOptionalUpdateSaCpuSchedule.c)
 *     IPSecUpdateSchedulerInfo @ 0x1C01AC88C (IPSecUpdateSchedulerInfo.c)
 *     IdpCheckAndFireStartEvent @ 0x1C01ADF1C (IdpCheckAndFireStartEvent.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C026A340 (IPsecGetRemoteTokensFromFwdState.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C026ABAC (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C026CB40 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x1C026CCC0 (IPSecServiceWorkItems.c)
 *     IPSecCanProcessUpcallAndRef @ 0x1C026E950 (IPSecCanProcessUpcallAndRef.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C026EA14 (IPSecDerefOutstandingUpcall.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0274CD8 (IdpCheckAndFireStopEvent.c)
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
      *(_QWORD *)(v5 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v5 = 4;
    }
  }
}
