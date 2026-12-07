/*
 * XREFs of ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 * Callers:
 *     ??1FxDevice@@UEAA@XZ
 *     ??1FxDriver@@UEAA@XZ
 *     ??1FxObject@@UEAA@XZ
 *     ?_WatchdogDpc@FxWatchdog@@SAXPEAU_KDPC@@PEAX11@Z
 *     ?CancelResourceAllocation@FxDmaTransactionBase@@QEAAEXZ
 *     ?CompleteInternal@FxRequest@@AEAAJJ@Z
 *     ?DispatchDeviceSetPower@FxPkgFdo@@AEAAJPEAVFxIrp@@@Z
 *     ?DispatchDeviceSetPower@FxPkgPdo@@AEAAJPEAVFxIrp@@@Z
 *     ?DispatchWaitWake@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 *     ?Dispose@FxDmaTransactionBase@@UEAAEXZ
 *     ?DmaCompleted@FxDmaTransactionBase@@QEAAE_KPEAJW4FxDmaCompletionType@@@Z
 *     ?Execute@FxDmaTransactionBase@@QEAAJPEAX@Z
 *     ?FatalError@FxIoQueue@@QEAAXJ@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxObjectHandleGetPtrQI@@YAXPEAVFxObject@@PEAPEAXPEAXGG@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?GetTransferInfo@FxDmaTransactionBase@@QEAAXPEAK0@Z
 *     ?Initialize@FxDmaTransactionBase@@QEAAJP6AEPEAUWDFDMATRANSACTION__@@PEAUWDFDEVICE__@@PEAXW4_WDF_DMA_DIRECTION@@PEAU_SCATTER_GATHER_LIST@@@Z3PEAU_MDL@@_KK@Z
 *     ?Lock@FxCallbackMutexLock@@UEAAXPEAE@Z
 *     ?Lock@FxCallbackSpinLock@@UEAAXPEAE@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?ReleaseAdapter@FxDmaPacketTransaction@@QEAAXXZ
 *     ?ReleaseForReuse@FxDmaTransactionBase@@QEAAXE@Z
 *     ?ReserveAdapter@FxDmaPacketTransaction@@QEAAJKW4_WDF_DMA_DIRECTION@@P6AXPEAUWDFDMATRANSACTION__@@PEAX@Z2@Z
 *     ?SetPendingPnpIrp@FxPkgPnp@@IEAAXPEAVFxIrp@@E@Z
 *     ?StopTransfer@FxDmaSystemTransaction@@QEAAXXZ
 *     ?SubmitLocked@FxIoTarget@@QEAAKPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@K@Z
 *     ?Vf_VerifyCompleteInternal@FxRequest@@AEAAXPEAU_FX_DRIVER_GLOBALS@@J@Z
 *     ?Vf_VerifyRemoveIrpFromQueueByContext@FxIrpQueue@@AEAAXPEAU_FX_DRIVER_GLOBALS@@PEAU_IO_CSQ_IRP_CONTEXT@@@Z
 *     ?Vf_VerifySubmitLocked@FxIoTarget@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequestBase@@@Z
 *     imp_WdfIoQueueGetState
 *     imp_WdfIoQueueRetrieveNextRequest
 *     imp_WdfObjectAcquireLock
 *     imp_WdfObjectReleaseLock
 *     imp_WdfRequestCompleteWithInformation
 *     imp_WdfRequestFormatRequestUsingCurrentType
 *     imp_WdfRequestForwardToIoQueue
 *     imp_WdfRequestRetrieveOutputBuffer
 *     imp_WdfRequestWdmFormatUsingStackLocation
 *     imp_WdfSpinLockAcquire
 *     imp_WdfSpinLockRelease
 *     imp_WdfWorkItemFlush
 *     VerifyCriticalRegionExit
 *     VerifyIrqlExit
 * Callees:
 *     <none>
 */

void __fastcall __noreturn FxVerifierBugCheckWorker(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        _WDF_BUGCHECK_CODES WdfBugCheckCode,
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3)
{
  FxDriverGlobals->FxForceLogsInMiniDump = 1;
  KeBugCheckEx(0x10Du, WdfBugCheckCode, BugCheckParameter2, BugCheckParameter3, (ULONG_PTR)FxDriverGlobals);
}
