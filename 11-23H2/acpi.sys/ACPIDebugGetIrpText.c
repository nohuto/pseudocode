/*
 * XREFs of ACPIDebugGetIrpText
 * Callers:
 *     ACPIBusAndFilterIrpEject
 *     ACPIBusAndFilterIrpQueryCapabilities
 *     ACPIBusAndFilterIrpQueryPnpDeviceState
 *     ACPIBusAndFilterIrpSetLock
 *     ACPIBusIrpCancelRemoveOrStopDevice
 *     ACPIBusIrpDeviceEnumerated
 *     ACPIBusIrpDeviceUsageNotification
 *     ACPIBusIrpQueryDeviceRelations
 *     ACPIBusIrpQueryId
 *     ACPIBusIrpQueryRemoveOrStopDevice
 *     ACPIBusIrpQueryResourceRequirements
 *     ACPIBusIrpQueryResources
 *     ACPIBusIrpStartDeviceWorker
 *     ACPIBusIrpStopDevice
 *     ACPIDockIrpQueryCapabilities
 *     ACPIDockIrpQueryDeviceRelations
 *     ACPIDockIrpQueryID
 *     ACPIDockIrpQueryInterface
 *     ACPIDockIrpQueryPnpDeviceState
 *     ACPIFanStartDevice
 *     ACPIFilterIrpDeviceEnumeratedCompletion
 *     ACPIFilterIrpDeviceUsageNotification
 *     ACPIFilterIrpFilterResourceRequirements
 *     ACPIFilterIrpQueryDeviceRelations
 *     ACPIFilterIrpQueryIdCompletion
 *     ACPIFilterIrpStartDevice
 *     ACPIFilterIrpStartDeviceWorker
 *     ACPIFilterIrpStopDevice
 *     ACPIFilterIrpSurpriseRemoval
 *     ACPIInternalDeviceQueryDeviceRelations
 *     ACPIRootIrpCancelRemoveOrStopDevice
 *     ACPIRootIrpQueryBusRelations
 *     ACPIRootIrpQueryCapabilities
 *     ACPIRootIrpQueryDeviceRelations
 *     ACPIRootIrpQueryInterface
 *     ACPIRootIrpQueryRemoveOrStopDevice
 *     ACPIRootIrpStopDevice
 * Callees:
 *     <none>
 */

char *__fastcall ACPIDebugGetIrpText(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // rax

  v2 = a2;
  if ( a2 >= 0x1Au )
  {
    v2 = 26LL;
  }
  return (&ACPIDispatchPnpTableNames)[v2];
}
