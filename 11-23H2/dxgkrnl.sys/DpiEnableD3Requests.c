/*
 * XREFs of DpiEnableD3Requests
 * Callers:
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?DpiIndirectCbDisableRenderD3RequestsWorker@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?DpiPdoHandleOpmIoctlsInternal@@YAJPEAU_FDO_CONTEXT@@PEAU_PDO_CONTEXT@@KPEAXK2KPEA_K@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?NotifyProcessFreeze@DXGDEVICE@@QEAAXXZ
 *     ?Release@AUTO_PNPPOWER_LOCK@@QEAAXXZ
 *     DpiAcpiHandleAcpiEvent
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiDisableMsBddFallbackDriver
 *     DpiEnableMsBddFallbackDriver
 *     DpiEnterSystemDisplay
 *     DpiFdoDispatchPnp
 *     DpiFdoExcludeAdapterAccess
 *     DpiFdoHandleDevicePower
 *     DpiFdoHandleQueryDeviceRelations
 *     DpiFdoHandleQueryFlexibleIovInterface
 *     DpiFdoHandleQueryIndirectDispInterface
 *     DpiFdoHandleQueryPartitioningDeviceInterface
 *     DpiFdoHandleQueryPowerRelations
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
 *     DpiGdoDispatchInternalIoctl
 *     DpiIndicateConnectorChangeWorkItem
 *     DpiIndirectCbOpmGetSrmListVersion
 *     DpiIndirectCbOpmSetSrmList
 *     DpiKsrStopAdapter
 *     DpiLdaHandleQueryDeviceRelations
 *     DpiLdaLinkDeviceToChain
 *     DpiLdaUnLinkDeviceFromChain
 *     DpiLdaValidateSystemChainStatus
 *     DpiLeaveSystemDisplay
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
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkChangeD3RequestsState
 *     DxgkHandleMiracastEscape
 *     DxgkInvalidateDeviceState
 *     DxgkMiracastQueryMiracastSupportInternal
 *     DxgkMiracastStartMiracastSession
 *     DxgkPowerOnOffMonitor
 *     DxgkQueryConnectionChanges
 * Callees:
 *     DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel
 */

void __fastcall DpiEnableD3Requests(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 4104), 0xFFFFFFFF) == 1 )
  {
    DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel((KSPIN_LOCK *)v1);
  }
}
