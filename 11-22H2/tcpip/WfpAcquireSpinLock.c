/*
 * XREFs of WfpAcquireSpinLock @ 0x1C00CB7DC
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE10 (IppInspectLocalDatagramsOut.c)
 *     WfpAleAuthorizeSend @ 0x1C00507AC (WfpAleAuthorizeSend.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0056DA0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005C580 (WfpProcessOutTransportStackIndication.c)
 *     IPSecProcessBfeStopNotification @ 0x1C00CB5CC (IPSecProcessBfeStopNotification.c)
 *     IPSecBfeStateChangeCallback @ 0x1C00CB670 (IPSecBfeStateChangeCallback.c)
 *     IPSecInitSchedulerTable @ 0x1C00CB73C (IPSecInitSchedulerTable.c)
 *     WfpCompleteOrderEntry @ 0x1C015E02C (WfpCompleteOrderEntry.c)
 *     WfpCreateAndInsertOrderEntry @ 0x1C015E0E8 (WfpCreateAndInsertOrderEntry.c)
 *     WfpDerefOrderEntry @ 0x1C015E1F4 (WfpDerefOrderEntry.c)
 *     WfpDrainOrderList @ 0x1C015E2C4 (WfpDrainOrderList.c)
 *     WfpRefOrderEntry @ 0x1C015ECAC (WfpRefOrderEntry.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1C016B730 (WfpAlepAuthorizeSendCompletion.c)
 *     IPSecCpuSchedulerOnPolicyChange @ 0x1C01AB394 (IPSecCpuSchedulerOnPolicyChange.c)
 *     IPSecGetSaScheduleCpuIndex @ 0x1C01AB5C8 (IPSecGetSaScheduleCpuIndex.c)
 *     IPSecOptionalUpdateSaCpuSchedule @ 0x1C01AB7F8 (IPSecOptionalUpdateSaCpuSchedule.c)
 *     IPSecUpdateSchedulerInfo @ 0x1C01AB9DC (IPSecUpdateSchedulerInfo.c)
 *     IdpCheckAndFireStartEvent @ 0x1C01AD06C (IdpCheckAndFireStartEvent.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C02692F0 (IPsecGetRemoteTokensFromFwdState.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C0269B5C (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C026BAF0 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x1C026BC70 (IPSecServiceWorkItems.c)
 *     IPSecCanProcessUpcallAndRef @ 0x1C026D900 (IPSecCanProcessUpcallAndRef.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C026D9C4 (IPSecDerefOutstandingUpcall.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0273CD8 (IdpCheckAndFireStopEvent.c)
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
