/*
 * XREFs of WPP_IFR_SF_qDqD
 * Callers:
 *     ??0FxSyncRequest@@QEAA@PEAU_FX_DRIVER_GLOBALS@@PEAUFxRequestContext@@PEAUWDFREQUEST__@@@Z
 *     ?_Create@FxRequest@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_IRP@@PEAVFxIoTarget@@W4FxRequestIrpOwnership@@W4FxRequestConstructorCaller@@PEAPEAV1@@Z
 *     ?_CreateForPackage@FxRequest@@SAJPEAVFxDevice@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_IRP@@PEAPEAV1@@Z
 *     ?_FormatTransfer@FxUsbPipe@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFUSBPIPE__@@PEAUWDFREQUEST__@@PEAUWDFMEMORY__@@PEAU_WDFMEMORY_OFFSET@@K@Z
 *     ?_SendTransfer@FxUsbPipe@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFUSBPIPE__@@PEAUWDFREQUEST__@@PEAU_WDF_REQUEST_SEND_OPTIONS@@PEAU_WDF_MEMORY_DESCRIPTOR@@PEAKK@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?DispatchStep2@FxPkgIo@@QEAAJPEAU_IRP@@PEAVFxIoInCallerContext@@PEAVFxIoQueue@@@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxObjectHandleGetPtrQI@@YAXPEAVFxObject@@PEAPEAXPEAXGG@Z
 *     ?GetPdoPackageFromDeviceHandle@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE__@@PEADPEAPEAVFxPkgPdo@@PEAPEAU1@PEAPEAVFxDevice@@@Z
 *     ?ValidateMemoryDescriptor@FxRequestBuffer@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_MEMORY_DESCRIPTOR@@K@Z
 *     FxIoTargetFormatIo
 *     FxIoTargetFormatIoctl
 *     FxIoTargetSendIo
 *     FxIoTargetSendIoctl
 *     imp_WdfCollectionAdd
 *     imp_WdfCollectionGetCount
 *     imp_WdfCollectionGetFirstItem
 *     imp_WdfCollectionGetItem
 *     imp_WdfCollectionRemove
 *     imp_WdfCollectionRemoveItem
 *     imp_WdfDeviceEnqueueRequest
 *     imp_WdfDeviceGetDefaultQueue
 *     imp_WdfDeviceGetFileObject
 *     imp_WdfDeviceGetIoTarget
 *     imp_WdfDeviceResumeIdleActual
 *     imp_WdfDeviceStopIdleActual
 *     imp_WdfDeviceWdmDispatchIrp
 *     imp_WdfDeviceWdmDispatchIrpToIoQueue
 *     imp_WdfDeviceWdmDispatchPreprocessedIrp
 *     imp_WdfDeviceWdmGetAttachedDevice
 *     imp_WdfDeviceWdmGetDeviceObject
 *     imp_WdfDmaTransactionDmaCompletedWithLength
 *     imp_WdfDmaTransactionExecute
 *     imp_WdfDmaTransactionGetCurrentDmaTransferLength
 *     imp_WdfDmaTransactionInitialize
 *     imp_WdfDmaTransactionRelease
 *     imp_WdfDpcEnqueue
 *     imp_WdfDpcGetParentObject
 *     imp_WdfFdoLockStaticChildListForIteration
 *     imp_WdfFdoRetrieveNextStaticChild
 *     imp_WdfFdoUnlockStaticChildListFromIteration
 *     imp_WdfFileObjectGetDevice
 *     imp_WdfFileObjectWdmGetFileObject
 *     imp_WdfInterruptAcquireLock
 *     imp_WdfInterruptGetDevice
 *     imp_WdfInterruptQueueDpcForIsr
 *     imp_WdfInterruptReleaseLock
 *     imp_WdfInterruptSynchronize
 *     imp_WdfIoQueueGetDevice
 *     imp_WdfIoQueueGetState
 *     imp_WdfIoQueueRetrieveNextRequest
 *     imp_WdfIoQueueStart
 *     imp_WdfIoQueueStop
 *     imp_WdfIoTargetClose
 *     imp_WdfIoTargetCreate
 *     imp_WdfIoTargetFormatRequestForInternalIoctlOthers
 *     imp_WdfIoTargetFormatRequestForRead
 *     imp_WdfIoTargetGetDevice
 *     imp_WdfIoTargetOpen
 *     imp_WdfIoTargetSendInternalIoctlOthersSynchronously
 *     imp_WdfMemoryAssignBuffer
 *     imp_WdfMemoryCopyFromBuffer
 *     imp_WdfMemoryCreate
 *     imp_WdfMemoryCreateFromLookaside
 *     imp_WdfMemoryCreatePreallocated
 *     imp_WdfMemoryGetBuffer
 *     imp_WdfObjectDelete
 *     imp_WdfPdoGetParent
 *     imp_WdfPdoRetrieveIdentificationDescription
 *     imp_WdfRegistryClose
 *     imp_WdfRequestAllocateTimer
 *     imp_WdfRequestComplete
 *     imp_WdfRequestCompleteWithInformation
 *     imp_WdfRequestCompleteWithPriorityBoost
 *     imp_WdfRequestCreate
 *     imp_WdfRequestFormatRequestUsingCurrentType
 *     imp_WdfRequestForwardToIoQueue
 *     imp_WdfRequestForwardToParentDeviceIoQueue
 *     imp_WdfRequestGetFileObject
 *     imp_WdfRequestGetInformation
 *     imp_WdfRequestGetIoQueue
 *     imp_WdfRequestGetParameters
 *     imp_WdfRequestGetRequestorMode
 *     imp_WdfRequestGetStatus
 *     imp_WdfRequestIsCanceled
 *     imp_WdfRequestMarkCancelable
 *     imp_WdfRequestMarkCancelableEx
 *     imp_WdfRequestRetrieveInputBuffer
 *     imp_WdfRequestRetrieveInputMemory
 *     imp_WdfRequestRetrieveOutputBuffer
 *     imp_WdfRequestRetrieveOutputMemory
 *     imp_WdfRequestRetrieveOutputWdmMdl
 *     imp_WdfRequestReuse
 *     imp_WdfRequestSend
 *     imp_WdfRequestSetCompletionRoutine
 *     imp_WdfRequestSetInformation
 *     imp_WdfRequestUnmarkCancelable
 *     imp_WdfRequestWdmFormatUsingStackLocation
 *     imp_WdfRequestWdmGetIrp
 *     imp_WdfSpinLockAcquire
 *     imp_WdfSpinLockRelease
 *     imp_WdfTimerStart
 *     imp_WdfTimerStop
 *     imp_WdfUsbInterfaceGetConfiguredSettingIndex
 *     imp_WdfUsbInterfaceGetInterfaceNumber
 *     imp_WdfUsbTargetDeviceCreateUrb
 *     imp_WdfUsbTargetDeviceGetInterface
 *     imp_WdfUsbTargetDeviceGetNumInterfaces
 *     imp_WdfUsbTargetDeviceIsConnectedSynchronous
 *     imp_WdfUsbTargetDeviceSendControlTransferSynchronously
 *     imp_WdfUsbTargetPipeFormatRequestForRead
 *     imp_WdfUsbTargetPipeFormatRequestForUrb
 *     imp_WdfUsbTargetPipeGetType
 *     imp_WdfUsbTargetPipeWdmGetPipeHandle
 *     imp_WdfWaitLockAcquire
 *     imp_WdfWaitLockRelease
 *     imp_WdfWorkItemCreate
 *     imp_WdfWorkItemEnqueue
 *     imp_WdfWorkItemGetParentObject
 *     StopIdleWorker
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qDqD(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *_a4,
        const void *globals_0,
        unsigned int level,
        const void *flags,
        unsigned int id)
{
  if ( (WPP_GLOBAL_WDF_Control[0].Control.Flags[0] & 0x20000) != 0 && WPP_GLOBAL_WDF_Control[0].Control.Level >= 2u )
  {
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      (_GUID *)WPP_HandleAPI_cpp_Traceguids,
      0xBu,
      &globals_0,
      8LL,
      &level,
      4LL,
      &flags,
      8LL,
      &id,
      4LL,
      0LL);
  }
  FxIFR(
    globals,
    2u,
    0x12u,
    (_GUID *)WPP_HandleAPI_cpp_Traceguids,
    0xBu,
    &globals_0,
    8LL,
    &level,
    4LL,
    &flags,
    8LL,
    &id,
    4LL,
    0LL);
}
