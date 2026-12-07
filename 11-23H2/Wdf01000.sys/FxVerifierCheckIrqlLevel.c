/*
 * XREFs of ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 * Callers:
 *     ?_OpenKey@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@KKPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFKEY__@@@Z
 *     ?_SendTransfer@FxUsbPipe@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFUSBPIPE__@@PEAUWDFREQUEST__@@PEAU_WDF_REQUEST_SEND_OPTIONS@@PEAU_WDF_MEMORY_DESCRIPTOR@@PEAKK@Z
 *     ?AllocateCommonBuffer@FxCommonBuffer@@QEAAJ_K@Z
 *     ?DeleteObject@FxDevice@@UEAAXXZ
 *     ?IsDeviceRemoved@FxDeviceDescriptionEntry@@QEAAEXZ
 *     ?NotifyDeviceRemove@FxChildList@@QEAAXPEAJ@Z
 *     ?NotifyDeviceSurpriseRemove@FxChildList@@QEAAXXZ
 *     ?ProcessBusRelations@FxChildList@@QEAAJPEAPEAU_DEVICE_RELATIONS@@@Z
 *     ?ProcessDeviceRemoved@FxDeviceDescriptionEntry@@QEAAXXZ
 *     FxIoTargetSendIo
 *     FxIoTargetSendIoctl
 *     FxUsbTargetDeviceCreate
 *     imp_WdfChildListCreate
 *     imp_WdfCommonBufferCreate
 *     imp_WdfCommonBufferCreateWithConfig
 *     imp_WdfCompanionTargetSendTaskSynchronously
 *     imp_WdfControlDeviceInitAllocate
 *     imp_WdfCxDeviceInitAllocate
 *     imp_WdfDeviceAddQueryInterface
 *     imp_WdfDeviceAllocAndQueryProperty
 *     imp_WdfDeviceAllocAndQueryPropertyEx
 *     imp_WdfDeviceAssignMofResourceName
 *     imp_WdfDeviceAssignProperty
 *     imp_WdfDeviceCreate
 *     imp_WdfDeviceCreateDeviceInterface
 *     imp_WdfDeviceCreateSymbolicLink
 *     imp_WdfDeviceInitAssignName
 *     imp_WdfDeviceInitAssignSDDLString
 *     imp_WdfDeviceInitRegisterPnpStateChangeCallback
 *     imp_WdfDeviceInitRegisterPowerPolicyStateChangeCallback
 *     imp_WdfDeviceInitRegisterPowerStateChangeCallback
 *     imp_WdfDeviceMiniportCreate
 *     imp_WdfDeviceOpenDevicemapKey
 *     imp_WdfDeviceOpenRegistryKey
 *     imp_WdfDeviceQueryProperty
 *     imp_WdfDeviceQueryPropertyEx
 *     imp_WdfDeviceRetrieveDeviceInterfaceString
 *     imp_WdfDeviceRetrieveDeviceName
 *     imp_WdfDmaEnablerCreate
 *     imp_WdfDmaEnablerSetMaximumScatterGatherElements
 *     imp_WdfDmaTransactionSetSingleTransferRequirement
 *     imp_WdfDpcCancel
 *     imp_WdfDriverCreate
 *     imp_WdfDriverGetRegistryPath
 *     imp_WdfDriverIsVersionAvailable
 *     imp_WdfDriverOpenParametersRegistryKey
 *     imp_WdfDriverOpenPersistentStateRegistryKey
 *     imp_WdfDriverRetrieveVersionString
 *     imp_WdfFdoInitAllocAndQueryProperty
 *     imp_WdfFdoInitAllocAndQueryPropertyEx
 *     imp_WdfFdoInitQueryProperty
 *     imp_WdfFdoInitQueryPropertyEx
 *     imp_WdfFdoInitSetDefaultChildListConfig
 *     imp_WdfFdoInitSetEventCallbacks
 *     imp_WdfFdoInitSetFilter
 *     imp_WdfFdoQueryForInterface
 *     imp_WdfFileObjectGetFileName
 *     imp_WdfInterruptAcquireLock
 *     imp_WdfInterruptDisable
 *     imp_WdfInterruptEnable
 *     imp_WdfInterruptReleaseLock
 *     imp_WdfInterruptSynchronize
 *     imp_WdfInterruptTryToAcquireLock
 *     imp_WdfIoQueueAssignForwardProgressPolicy
 *     imp_WdfIoQueueDrainSynchronously
 *     imp_WdfIoQueuePurgeSynchronously
 *     imp_WdfIoQueueStopAndPurgeSynchronously
 *     imp_WdfIoQueueStopSynchronously
 *     imp_WdfIoTargetAllocAndQueryTargetProperty
 *     imp_WdfIoTargetClose
 *     imp_WdfIoTargetCloseForQueryRemove
 *     imp_WdfIoTargetCreate
 *     imp_WdfIoTargetOpen
 *     imp_WdfIoTargetPurge
 *     imp_WdfIoTargetQueryForInterface
 *     imp_WdfIoTargetQueryTargetProperty
 *     imp_WdfIoTargetSendInternalIoctlOthersSynchronously
 *     imp_WdfIoTargetStop
 *     imp_WdfLookasideListCreate
 *     imp_WdfMemoryCreate
 *     imp_WdfPdoInitAddCompatibleID
 *     imp_WdfPdoInitAddDeviceText
 *     imp_WdfPdoInitAddHardwareID
 *     imp_WdfPdoInitAllocate
 *     imp_WdfPdoInitAllowForwardingRequestToParent
 *     imp_WdfPdoInitAssignContainerID
 *     imp_WdfPdoInitAssignDeviceID
 *     imp_WdfPdoInitAssignInstanceID
 *     imp_WdfPdoInitAssignRawDevice
 *     imp_WdfPdoInitRemovePowerDependencyOnParent
 *     imp_WdfPdoInitSetDefaultLocale
 *     imp_WdfPdoInitSetEventCallbacks
 *     imp_WdfRegistryAssignMemory
 *     imp_WdfRegistryAssignMultiString
 *     imp_WdfRegistryAssignString
 *     imp_WdfRegistryAssignULong
 *     imp_WdfRegistryAssignUnicodeString
 *     imp_WdfRegistryAssignValue
 *     imp_WdfRegistryClose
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
 *     imp_WdfRequestProbeAndLockUserBufferForRead
 *     imp_WdfRequestProbeAndLockUserBufferForWrite
 *     imp_WdfRequestRetrieveUnsafeUserInputBuffer
 *     imp_WdfRequestRetrieveUnsafeUserOutputBuffer
 *     imp_WdfStringCreate
 *     imp_WdfStringGetUnicodeString
 *     imp_WdfTimerStop
 *     imp_WdfUsbInterfaceSelectSetting
 *     imp_WdfUsbTargetDeviceAllocAndQueryString
 *     imp_WdfUsbTargetDeviceCyclePortSynchronously
 *     imp_WdfUsbTargetDeviceGetDeviceDescriptor
 *     imp_WdfUsbTargetDeviceIsConnectedSynchronous
 *     imp_WdfUsbTargetDeviceQueryString
 *     imp_WdfUsbTargetDeviceResetPortSynchronously
 *     imp_WdfUsbTargetDeviceRetrieveConfigDescriptor
 *     imp_WdfUsbTargetDeviceSelectConfig
 *     imp_WdfUsbTargetDeviceSendControlTransferSynchronously
 *     imp_WdfUsbTargetDeviceSendUrbSynchronously
 *     imp_WdfUsbTargetPipeAbortSynchronously
 *     imp_WdfUsbTargetPipeResetSynchronously
 *     imp_WdfUsbTargetPipeSendUrbSynchronously
 *     imp_WdfWaitLockAcquire
 *     imp_WdfWmiInstanceFireEvent
 *     StopIdleWorker
 *     WdfDeviceSetDeviceInterfaceStateWorker
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     WPP_IFR_SF_dd
 */

__int64 __fastcall FxVerifierCheckIrqlLevel(_FX_DRIVER_GLOBALS *FxDriverGlobals, unsigned __int8 Irql)
{
  int _a2; // edi
  KIRQL CurrentIrql; // al

  _a2 = Irql;
  if ( !FxDriverGlobals->FxVerifierOn )
  {
    return 0LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql <= (unsigned __int8)_a2 )
  {
    return 0LL;
  }
  WPP_IFR_SF_dd(FxDriverGlobals, 2u, 0x12u, 0xAu, WPP_fxverifier_h_Traceguids, CurrentIrql, _a2);
  FxVerifierDbgBreakPoint(FxDriverGlobals);
  return 3221225488LL;
}
