/*
 * XREFs of ?AcquireMiniportListMutex@@YAXXZ
 * Callers:
 *     ?DpiIndirectGetMiniport@@YAJAEBUDXGK_MINIPORT_FILTER@@AEAVAUTO_REMOVE_LOCK@@AEAVAUTO_PNPPOWER_LOCK@@PEAPEAU_FDO_CONTEXT@@@Z
 *     ?DpiPdoHandleOpmIoctlsInternal@@YAJPEAU_FDO_CONTEXT@@PEAU_PDO_CONTEXT@@KPEAXK2KPEA_K@Z
 *     ?DpIterateFdoContexts@@YAXP6AJPEAU_FDO_CONTEXT@@PEAX@Z1@Z
 *     DpiAcpiHandleAcpiEvent
 *     DpiAcpiRegisterAcpiCallbacks
 *     DpiAcpiUnregisterAcpiCallbacks
 *     DpiAddDevice
 *     DpiCleanup
 *     DpiControlEtwLogging
 *     DpiEnterSystemDisplay
 *     DpiFdoHandleQueryPowerRelations
 *     DpiFdoHandleRemoveDevice
 *     DpiFdoHandleStopDevice
 *     DpiFdoStartAdapterThreadImpl
 *     DpiFdoStopAdapter
 *     DpiFdoStopMiracastSession
 *     DpiIndirectCbOpmGetSrmListVersion
 *     DpiIndirectCbOpmSetSrmList
 *     DpiInitializeEx
 *     DpiLdaValidateSystemChainStatus
 *     DpiMiracastFindDisplayAdapterFdo
 *     DpiMiracastGetDeviceContextFromName
 *     DpiMiracastInterfaceChange
 *     DpiMiracastStopMiracastSessionSync
 *     DpiMiracastTargetDeviceChange
 *     DpiMiracastTearDownAssociation
 *     DxgkHandleMiracastEscape
 *     DxgkMiracastEnforceInactiveMonitorPolicy
 *     DxgkMiracastQueryMiracastSupportInternal
 *     DxgkMiracastStartMiracastSession
 *     DxgkMiracastStopAllMiracastSessions
 * Callees:
 *     <none>
 */

void AcquireMiniportListMutex(void)
{
  KeWaitForSingleObject(Mutex, Executive, 0, 0, 0LL);
  _InterlockedExchange64(&qword_1C01404D8, (__int64)KeGetCurrentThread());
}
