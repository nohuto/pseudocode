/*
 * XREFs of ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 * Callers:
 *     ?_Create@FxWmiProvider@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE__@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_WMI_PROVIDER_CONFIG@@PEAPEAUWDFWMIPROVIDER__@@PEAPEAV1@@Z
 *     ?CreateIsochUrb@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@KPEAPEAUWDFMEMORY__@@PEAPEAU_URB@@@Z
 *     FxIoResourceListInsertDescriptor
 *     FxIoResourceRequirementsListInsertIoResList
 *     imp_WdfChildListAddOrUpdateChildDescriptionAsPresent
 *     imp_WdfChildListBeginIteration
 *     imp_WdfChildListBeginScan
 *     imp_WdfChildListCreate
 *     imp_WdfChildListEndIteration
 *     imp_WdfChildListEndScan
 *     imp_WdfChildListGetDevice
 *     imp_WdfChildListRequestChildEject
 *     imp_WdfChildListRetrieveAddressDescription
 *     imp_WdfChildListRetrieveNextDevice
 *     imp_WdfChildListRetrievePdo
 *     imp_WdfChildListUpdateAllChildDescriptionsAsPresent
 *     imp_WdfChildListUpdateChildDescriptionAsMissing
 *     imp_WdfCmResourceListRemove
 *     imp_WdfCmResourceListRemoveByDescriptor
 *     imp_WdfCollectionCreate
 *     imp_WdfCommonBufferCreate
 *     imp_WdfCommonBufferCreateWithConfig
 *     imp_WdfCompanionTargetSendTaskSynchronously
 *     imp_WdfCompanionTargetWdmGetCompanionProcess
 *     imp_WdfControlDeviceInitAllocate
 *     imp_WdfControlFinishInitializing
 *     imp_WdfCxVerifierKeBugCheck
 *     imp_WdfDeviceAddDependentUsageDeviceObject
 *     imp_WdfDeviceAddQueryInterface
 *     imp_WdfDeviceAllocAndQueryProperty
 *     imp_WdfDeviceAllocAndQueryPropertyEx
 *     imp_WdfDeviceAssignMofResourceName
 *     imp_WdfDeviceAssignProperty
 *     imp_WdfDeviceAssignS0IdleSettings
 *     imp_WdfDeviceAssignSxWakeSettings
 *     imp_WdfDeviceConfigureRequestDispatching
 *     imp_WdfDeviceConfigureWdmIrpDispatchCallback
 *     imp_WdfDeviceCreateDeviceInterface
 *     imp_WdfDeviceCreateSymbolicLink
 *     imp_WdfDeviceGetDeviceState
 *     imp_WdfDeviceIndicateWakeStatus
 *     imp_WdfDeviceMiniportCreate
 *     imp_WdfDeviceOpenDevicemapKey
 *     imp_WdfDeviceOpenRegistryKey
 *     imp_WdfDeviceQueryProperty
 *     imp_WdfDeviceQueryPropertyEx
 *     imp_WdfDeviceRemoveDependentUsageDeviceObject
 *     imp_WdfDeviceRetrieveDeviceInterfaceString
 *     imp_WdfDeviceRetrieveDeviceName
 *     imp_WdfDeviceSetDeviceState
 *     imp_WdfDeviceSetFailed
 *     imp_WdfDeviceSetPnpCapabilities
 *     imp_WdfDeviceSetPowerCapabilities
 *     imp_WdfDeviceSetSpecialFileSupport
 *     imp_WdfDeviceWdmAssignPowerFrameworkSettings
 *     imp_WdfDmaEnablerConfigureSystemProfile
 *     imp_WdfDmaEnablerCreate
 *     imp_WdfDmaEnablerGetFragmentLength
 *     imp_WdfDmaEnablerSetMaximumScatterGatherElements
 *     imp_WdfDmaEnablerWdmGetDmaAdapter
 *     imp_WdfDmaTransactionAllocateResources
 *     imp_WdfDmaTransactionCancel
 *     imp_WdfDmaTransactionCreate
 *     imp_WdfDmaTransactionFreeResources
 *     imp_WdfDmaTransactionGetTransferInfo
 *     imp_WdfDmaTransactionInitializeUsingRequest
 *     imp_WdfDmaTransactionSetChannelConfigurationCallback
 *     imp_WdfDmaTransactionSetDeviceAddressOffset
 *     imp_WdfDmaTransactionSetImmediateExecution
 *     imp_WdfDmaTransactionSetSingleTransferRequirement
 *     imp_WdfDmaTransactionSetTransferCompleteCallback
 *     imp_WdfDmaTransactionStopSystemTransfer
 *     imp_WdfDmaTransactionWdmGetTransferContext
 *     imp_WdfDpcCancel
 *     imp_WdfDpcCreate
 *     imp_WdfDriverErrorReportApiMissing
 *     imp_WdfDriverGetRegistryPath
 *     imp_WdfDriverIsVersionAvailable
 *     imp_WdfDriverRetrieveVersionString
 *     imp_WdfFdoGetDefaultChildList
 *     imp_WdfFdoQueryForInterface
 *     imp_WdfFileObjectGetFileName
 *     imp_WdfInterruptCreate
 *     imp_WdfInterruptGetInfo
 *     imp_WdfInterruptReportActive
 *     imp_WdfInterruptReportInactive
 *     imp_WdfInterruptSetExtendedPolicy
 *     imp_WdfInterruptSetPolicy
 *     imp_WdfIoQueueAssignForwardProgressPolicy
 *     imp_WdfIoQueueCreate
 *     imp_WdfIoQueueDrainSynchronously
 *     imp_WdfIoQueuePurgeSynchronously
 *     imp_WdfIoQueueRetrieveFoundRequest
 *     imp_WdfIoQueueRetrieveRequestByFileObject
 *     imp_WdfIoQueueStopAndPurgeSynchronously
 *     imp_WdfIoQueueStopSynchronously
 *     imp_WdfIoResourceListCreate
 *     imp_WdfIoResourceListRemove
 *     imp_WdfIoResourceListRemoveByDescriptor
 *     imp_WdfIoResourceListUpdateDescriptor
 *     imp_WdfIoResourceRequirementsListRemove
 *     imp_WdfIoResourceRequirementsListRemoveByIoResList
 *     imp_WdfIoTargetAllocAndQueryTargetProperty
 *     imp_WdfIoTargetCloseForQueryRemove
 *     imp_WdfIoTargetPurge
 *     imp_WdfIoTargetQueryForInterface
 *     imp_WdfIoTargetQueryTargetProperty
 *     imp_WdfIoTargetSelfAssignDefaultIoQueue
 *     imp_WdfIoTargetStop
 *     imp_WdfIoTargetWdmGetTargetDeviceObject
 *     imp_WdfIoTargetWdmGetTargetFileHandle
 *     imp_WdfIoTargetWdmGetTargetFileObject
 *     imp_WdfIoTargetWdmGetTargetPhysicalDevice
 *     imp_WdfLookasideListCreate
 *     imp_WdfObjectAcquireLock
 *     imp_WdfObjectCreate
 *     imp_WdfObjectReleaseLock
 *     imp_WdfPdoInitAllocate
 *     imp_WdfRegistryAssignMemory
 *     imp_WdfRegistryAssignMultiString
 *     imp_WdfRegistryAssignString
 *     imp_WdfRegistryAssignULong
 *     imp_WdfRegistryAssignUnicodeString
 *     imp_WdfRegistryAssignValue
 *     imp_WdfRegistryCreateKey
 *     imp_WdfRegistryOpenKey
 *     imp_WdfRegistryQueryMemory
 *     imp_WdfRegistryQueryMultiString
 *     imp_WdfRegistryQueryString
 *     imp_WdfRegistryQueryULong
 *     imp_WdfRegistryQueryUnicodeString
 *     imp_WdfRegistryQueryValue
 *     imp_WdfRegistryRemoveKey
 *     imp_WdfRegistryRemoveValue
 *     imp_WdfRequestCancelSentRequest
 *     imp_WdfRequestChangeTarget
 *     imp_WdfRequestCreateFromIrp
 *     imp_WdfRequestGetRequestorProcessId
 *     imp_WdfRequestIsFrom32BitProcess
 *     imp_WdfRequestIsReserved
 *     imp_WdfRequestProbeAndLockUserBufferForRead
 *     imp_WdfRequestProbeAndLockUserBufferForWrite
 *     imp_WdfRequestRequeue
 *     imp_WdfRequestRetrieveInputWdmMdl
 *     imp_WdfRequestRetrieveUnsafeUserInputBuffer
 *     imp_WdfRequestRetrieveUnsafeUserOutputBuffer
 *     imp_WdfRequestStopAcknowledge
 *     imp_WdfSpinLockCreate
 *     imp_WdfStringCreate
 *     imp_WdfTimerCreate
 *     imp_WdfUsbInterfaceGetConfiguredPipe
 *     imp_WdfUsbInterfaceGetDescriptor
 *     imp_WdfUsbInterfaceGetEndpointInformation
 *     imp_WdfUsbInterfaceSelectSetting
 *     imp_WdfUsbTargetDeviceAllocAndQueryString
 *     imp_WdfUsbTargetDeviceCreate
 *     imp_WdfUsbTargetDeviceCreateIsochUrb
 *     imp_WdfUsbTargetDeviceCreateWithParameters
 *     imp_WdfUsbTargetDeviceCyclePortSynchronously
 *     imp_WdfUsbTargetDeviceFormatRequestForControlTransfer
 *     imp_WdfUsbTargetDeviceFormatRequestForCyclePort
 *     imp_WdfUsbTargetDeviceFormatRequestForString
 *     imp_WdfUsbTargetDeviceFormatRequestForUrb
 *     imp_WdfUsbTargetDeviceGetDeviceDescriptor
 *     imp_WdfUsbTargetDeviceQueryString
 *     imp_WdfUsbTargetDeviceQueryUsbCapability
 *     imp_WdfUsbTargetDeviceResetPortSynchronously
 *     imp_WdfUsbTargetDeviceRetrieveConfigDescriptor
 *     imp_WdfUsbTargetDeviceRetrieveCurrentFrameNumber
 *     imp_WdfUsbTargetDeviceRetrieveInformation
 *     imp_WdfUsbTargetDeviceSelectConfig
 *     imp_WdfUsbTargetDeviceSendUrbSynchronously
 *     imp_WdfUsbTargetPipeAbortSynchronously
 *     imp_WdfUsbTargetPipeConfigContinuousReader
 *     imp_WdfUsbTargetPipeFormatRequestForAbort
 *     imp_WdfUsbTargetPipeFormatRequestForReset
 *     imp_WdfUsbTargetPipeGetInformation
 *     imp_WdfUsbTargetPipeResetSynchronously
 *     imp_WdfUsbTargetPipeSendUrbSynchronously
 *     imp_WdfUsbTargetPipeSetNoMaximumPacketSizeCheck
 *     imp_WdfWaitLockCreate
 *     imp_WdfWmiInstanceCreate
 *     WdfDeviceSetDeviceInterfaceStateWorker
 * Callees:
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qDqD
 */

void __fastcall FxObjectHandleGetPtrAndGlobals(
        _FX_DRIVER_GLOBALS *CallersGlobals,
        unsigned __int64 Handle,
        unsigned __int16 Type,
        void **PPObject,
        _FX_DRIVER_GLOBALS **ObjectGlobals)
{
  ULONG_PTR level; // rbp
  __int64 v8; // rcx
  _FX_DRIVER_GLOBALS **flags; // rbx
  _FX_DRIVER_GLOBALS *v10; // rax
  unsigned __int8 v11; // dl
  unsigned int v12; // r8d
  unsigned __int16 v13; // r9
  const _GUID *v14; // [rsp+20h] [rbp-48h]
  void **v15; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int16 v16; // [rsp+58h] [rbp-10h]
  __int16 v17; // [rsp+5Ah] [rbp-Eh]
  int v18; // [rsp+5Ch] [rbp-Ch]

  level = Type;
  if ( !Handle )
  {
    FxVerifierBugCheckWorker(CallersGlobals, WDF_INVALID_HANDLE, 0LL, Type);
  }
  LOWORD(v8) = 0;
  flags = (_FX_DRIVER_GLOBALS **)(~Handle & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (Handle & 1) != 0 )
  {
    v8 = *(unsigned __int16 *)flags;
    flags = (_FX_DRIVER_GLOBALS **)((char *)flags - v8);
  }
  if ( *((_WORD *)flags + 4) == Type )
  {
    *PPObject = flags;
  }
  else
  {
    *PPObject = 0LL;
    v18 = 0;
    v10 = *flags;
    v17 = v8;
    v15 = PPObject;
    v16 = Type;
    if ( ((int (__fastcall *)(_FX_DRIVER_GLOBALS **, void ***))v10->DestroyEvent.m_Event.Header.WaitListHead.Blink)(
           flags,
           &v15) < 0 )
    {
      WPP_IFR_SF_qDqD(
        flags[2],
        v11,
        v12,
        v13,
        v14,
        (const void *)Handle,
        level,
        flags,
        *((unsigned __int16 *)flags + 4));
      FxVerifierBugCheckWorker(flags[2], WDF_INVALID_HANDLE, Handle, level);
    }
  }
  *ObjectGlobals = (_FX_DRIVER_GLOBALS *)*((_QWORD *)*PPObject + 2);
}
