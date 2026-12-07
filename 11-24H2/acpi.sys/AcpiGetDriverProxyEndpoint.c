/*
 * XREFs of AcpiGetDriverProxyEndpoint
 * Callers:
 *     AcpiAcquirePrmInterface
 *     AcpiArblibEjectInterface
 *     ACPIBusIommuBusInterface
 *     ACPIBusIrpDeviceEnumerated
 *     ACPIBusIrpStartDevice
 *     ACPIBusReenumerateSelfInterface
 *     ACPICacheCoherencyInterface
 *     ACPIConnectWakeInterrupt
 *     ACPIDockIrpQueryInterface
 *     ACPIEcConnectGpeVector
 *     ACPIEcConnectGpioInterrupt
 *     AcpiEjectBusNumberTranslator
 *     ACPIEjectPartitionUnitInterface
 *     ACPIEjectPnpLocationInterface
 *     ACPIFilterIrpDeviceUsageNotification
 *     ACPIFilterIrpFilterResourceRequirements
 *     ACPIFilterIrpQueryCapabilities
 *     ACPIFilterIrpQueryDeviceRelations
 *     ACPIFilterIrpQueryId
 *     ACPIFilterIrpQueryInterface
 *     ACPIFilterIrpQueryIommuInterface
 *     ACPIFilterIrpQueryPnpLocationInterface
 *     ACPIFilterIrpStartDeviceWorker
 *     ACPIFilterIrpStopDevice
 *     AcpiInitializeBusNumberArbiter
 *     AcpiInitializeMemoryArbiter
 *     AcpiInitializePortArbiter
 *     ACPIIrpSetPagableCompletionRoutineAndForward
 *     AcpiPccInitCommonFields
 *     AcpiPccInitDoorbell
 *     AcpiPccInitTypeLegacySubspace
 *     ACPIPepInitializeEpmNotificationSupport
 *     ACPIPepInitializePlatformNotificationSupport
 *     ACPIRootIrpQueryCapabilities
 *     ACPIRootIrpQueryDeviceRelations
 *     AcpiSdevIdentifierInterface
 *     AcpiSetupNativeMethodInterface
 *     ACPIThermalReadTemperature
 *     ACPIThermalStartDevice
 *     IrqTranslatorEjectInterface
 *     PciBusEjectInterface
 *     QueryExternalTranslatorInterface
 *     RegisterExternalTranslatorInterface
 *     TranslateEjectInterface
 * Callees:
 *     <none>
 */

void __fastcall AcpiGetDriverProxyEndpoint(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
}
