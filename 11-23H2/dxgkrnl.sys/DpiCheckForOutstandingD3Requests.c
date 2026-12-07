/*
 * XREFs of DpiCheckForOutstandingD3Requests
 * Callers:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EE@Z
 *     ?Acquire@AUTO_PNPPOWER_LOCK@@QEAAXXZ
 *     ?DpiPdoHandleOpmIoctlsInternal@@YAJPEAU_FDO_CONTEXT@@PEAU_PDO_CONTEXT@@KPEAXK2KPEA_K@Z
 *     DpiAcpiHandleAcpiEvent
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiDisableMsBddFallbackDriver
 *     DpiEnableMsBddFallbackDriver
 *     DpiEnterSystemDisplay
 *     DpiFdoDispatchPnp
 *     DpiFdoExcludeAdapterAccess
 *     DpiFdoHandleQueryDeviceRelations
 *     DpiFdoHandleQueryFlexibleIovInterface
 *     DpiFdoHandleQueryIndirectDispInterface
 *     DpiFdoHandleQueryPartitioningDeviceInterface
 *     DpiFdoHandleQuerySrIovInterface
 *     DpiFdoHandleQueryThermalInterface
 *     DpiFdoHandleStartDevice
 *     DpiFdoHandleStopDevice
 *     DpiFdoHandleSurpriseRemoval
 *     DpiFdoHandleSystemPower
 *     DpiFdoInvalidateChildWorkItem
 *     DpiFdoStartAdapterThreadImpl
 *     DpiFdoStopMiracastSession
 *     DpiFdoThermalActiveCooling
 *     DpiFdoThermalPassiveCooling
 *     DpiIndicateConnectorChangeWorkItem
 *     DpiIndirectCbOpmGetSrmListVersion
 *     DpiIndirectCbOpmSetSrmList
 *     DpiKsrStopAdapter
 *     DpiLdaLinkDeviceToChain
 *     DpiLdaUnLinkDeviceFromChain
 *     DpiLdaValidateSystemChainStatus
 *     DpiMiracastFindDisplayAdapterFdo
 *     DpiMiracastFindDisplayAdapterFdoIhv
 *     DpiMiracastStopMiracastSessionSync
 *     DpiMiracastTearDownAssociation
 *     DpiPdoDispatchInternalIoctl
 *     DpiPdoDispatchPnp
 *     DpiPdoDispatchPower
 *     DpiPdoHandleQueryDeviceRelations
 *     DpiPdoHandleStartDevice
 *     DpiPdoHandleStopDevice
 *     DpiPdoPollingWorkItem
 *     DpiPollDisplayChildren
 *     DpiPollSingleDisplayChild
 *     DxgkHandleMiracastEscape
 *     DxgkInvalidateDeviceState
 *     DxgkPowerOnOffMonitor
 *     DxgkQueryConnectionChanges
 * Callees:
 *     DpiDisableD3Requests
 *     DpiEnableD3Requests
 *     DpiRequestDevicePowerState
 */

NTSTATUS __fastcall DpiCheckForOutstandingD3Requests(__int64 a1)
{
  int v2; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  DpiDisableD3Requests(*(_QWORD *)(a1 + 24));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 4096), &LockHandle);
  v2 = *(_DWORD *)(a1 + 4160);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 )
  {
    DpiRequestDevicePowerState(*(_QWORD *)(a1 + 24), 1, 0);
    DpiEnableD3Requests(*(_QWORD *)(a1 + 24));
  }
  return KeWaitForSingleObject((PVOID)(a1 + 4112), Executive, 0, 0, 0LL);
}
