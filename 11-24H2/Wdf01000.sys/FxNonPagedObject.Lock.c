/*
 * XREFs of ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 * Callers:
 *     ?_CreateAndInit@FxSystemThread@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE__@@PEAU_DEVICE_OBJECT@@@Z
 *     ?_RequestCancelled@FxIoTarget@@KAXPEAVFxIrpQueue@@PEAU_IRP@@PEAU_IO_CSQ_IRP_CONTEXT@@E@Z
 *     ?_RequestCompletionRoutine@FxIoTarget@@KAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 *     ?_UpdateGuids@FxWmiIrpHandler@@CAXPEAU_DEVICE_OBJECT@@PEAX@Z
 *     ?AddAt@FxResourceCollection@@QEAAJKPEAVFxObject@@@Z
 *     ?AddEjectionDevice@FxPkgPdo@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?AddIrpReference@FxRequest@@QEAAXXZ
 *     ?AddRemovalDevice@FxPkgPnp@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?AddUsageDevice@FxPkgPnp@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?AllocateDmaEnablerList@FxPkgPnp@@QEAAJXZ
 *     ?CancelForQueue@FxIoQueue@@QEAAXPEAVFxRequest@@E@Z
 *     ?ClearCompletedRequestVerifierFlags@FxIoTarget@@AEAAXPEAVFxRequestBase@@@Z
 *     ?ConfigureForwarding@FxPkgGeneral@@QEAAJPEAVFxIoQueue@@@Z
 *     ?ConfigureForwarding@FxPkgIo@@QEAAJPEAVFxIoQueue@@W4_WDF_REQUEST_TYPE@@@Z
 *     ?DeleteFileObjectFromFailedCreate@FxFileObject@@QEAAXXZ
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?DispatchStep2@FxPkgIo@@QEAAJPEAU_IRP@@PEAVFxIoInCallerContext@@PEAVFxIoQueue@@@Z
 *     ?DrainListLocked@FxDisposeList@@AEAAXPEAE@Z
 *     ?ExitThread@FxSystemThread@@QEAAEXZ
 *     ?GetIrp@FxRequest@@QEAAJPEAPEAU_IRP@@@Z
 *     ?GetParameters@FxRequest@@QEAAJPEAU_WDF_REQUEST_PARAMETERS@@@Z
 *     ?GetRequest@FxIoQueue@@QEAAJPEAU_FILE_OBJECT@@PEAVFxRequest@@PEAPEAV3@@Z
 *     ?GetRequestorMode@FxRequest@@QEAADXZ
 *     ?GotoPurgeState@FxIoTarget@@MEAAXW4_WDF_IO_TARGET_PURGE_IO_ACTION@@PEAU_LIST_ENTRY@@PEAU_SINGLE_LIST_ENTRY@@PEAEE@Z
 *     ?GotoPurgeState@FxUsbPipe@@UEAAXW4_WDF_IO_TARGET_PURGE_IO_ACTION@@PEAU_LIST_ENTRY@@PEAU_SINGLE_LIST_ENTRY@@PEAEE@Z
 *     ?GotoRemoveState@FxIoTarget@@MEAAXW4_WDF_IO_TARGET_STATE@@PEAU_LIST_ENTRY@@PEAU_SINGLE_LIST_ENTRY@@EPEAE@Z
 *     ?GotoRemoveState@FxUsbPipe@@UEAAXW4_WDF_IO_TARGET_STATE@@PEAU_LIST_ENTRY@@PEAU_SINGLE_LIST_ENTRY@@EPEAE@Z
 *     ?GotoStartState@FxIoTarget@@MEAAJPEAU_LIST_ENTRY@@E@Z
 *     ?HandleFailedResubmit@FxIoTarget@@IEAAXPEAVFxRequestBase@@@Z
 *     ?InsertNewRequest@FxIoQueue@@AEAAJPEAPEAVFxRequest@@E@Z
 *     ?InsertNewRequestLocked@FxIoQueue@@AEAAJPEAPEAVFxRequest@@E@Z
 *     ?PipesGotoRemoveState@FxUsbDevice@@IEAAXE@Z
 *     ?PnpEventPdoRestart@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 *     ?ProcessAcknowledgedRequests@FxIoQueue@@QEAAXPEAVFxRequest@@PEAE@Z
 *     ?ProcessCancelledRequests@FxIoQueue@@AEAAEPEAE@Z
 *     ?ProcessCancelledRequestsOnQueue@FxIoQueue@@AEAAEPEAE@Z
 *     ?ProcessPowerEvents@FxIoQueue@@AEAAEPEAE@Z
 *     ?ProcessPurgeComplete@FxIoQueue@@AEAAXPEAE@Z
 *     ?Purge@FxIoTarget@@UEAAXW4_WDF_IO_TARGET_PURGE_IO_ACTION@@@Z
 *     ?Purge@FxUsbDevice@@MEAAXW4_WDF_IO_TARGET_PURGE_IO_ACTION@@@Z
 *     ?QueueRequest@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     ?Register@FxWmiIrpHandler@@QEAAJXZ
 *     ?RemoveAndDelete@FxResourceCollection@@QEAAEK@Z
 *     ?RemoveCompletedRequestLocked@FxIoTarget@@IEAAEPEAVFxRequestBase@@@Z
 *     ?RequestCompletionRoutine@FxIoTarget@@IEAAXPEAVFxRequestBase@@@Z
 *     ?Requeue@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     ?ResetStateForRestart@FxPkgIo@@QEAAXXZ
 *     ?SleepStudyStopEvaluation@FxPkgPnp@@QEAAXXZ
 *     ?StageTransfer@FxDmaPacketTransaction@@UEAAJXZ
 *     ?StopProcessingForPower@FxIoQueue@@QEAAXW4FxIoStopProcessingForPowerAction@@@Z
 *     ?Vf_VerifyDispose@FxRequestBase@@IEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyEnqueueRequestRestoreFlags@FxPkgIo@@QEAAXPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@F@Z
 *     ?Vf_VerifyForwardRequestUpdateFlags@FxIoQueue@@QEAAFPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@@Z
 *     ?Vf_VerifyGetRequestRestoreFlags@FxIoQueue@@QEAAXPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@@Z
 *     ?Vf_VerifyGetRequestUpdateFlags@FxIoQueue@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@@Z
 *     imp_WdfCmResourceListGetCount
 *     imp_WdfCmResourceListRemoveByDescriptor
 *     imp_WdfDeviceWdmDispatchIrpToIoQueue
 *     imp_WdfInterruptCreate
 *     imp_WdfIoResourceListGetCount
 *     imp_WdfIoResourceListGetDescriptor
 *     imp_WdfIoResourceListRemoveByDescriptor
 *     imp_WdfIoResourceListUpdateDescriptor
 *     imp_WdfIoResourceRequirementsListGetCount
 *     imp_WdfIoResourceRequirementsListGetIoResList
 *     imp_WdfIoResourceRequirementsListRemoveByIoResList
 *     imp_WdfRequestGetFileObject
 *     imp_WdfRequestGetInformation
 *     imp_WdfRequestGetParameters
 *     imp_WdfRequestGetStatus
 *     imp_WdfRequestProbeAndLockUserBufferForRead
 *     imp_WdfRequestProbeAndLockUserBufferForWrite
 *     imp_WdfRequestRetrieveUnsafeUserInputBuffer
 *     imp_WdfRequestRetrieveUnsafeUserOutputBuffer
 *     imp_WdfRequestSetInformation
 *     imp_WdfRequestWdmGetIrp
 * Callees:
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 */

void __fastcall FxNonPagedObject::Lock(FxNonPagedObject *this, unsigned __int8 *PreviousIrql, unsigned __int8 a3)
{
  if ( SLOBYTE(this->m_ObjectFlags) < 0 && this[-1].m_ChildEntry.Blink )
  {
    FxVerifierLock::Lock((FxVerifierLock *)this[-1].m_ChildEntry.Blink, PreviousIrql, a3);
  }
  else
  {
    *PreviousIrql = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
  }
}
