/*
 * XREFs of ACPIInitReferenceDeviceExtension
 * Callers:
 *     ACPIBusReenumerateSelfInterface
 *     ACPIDetectFilterDevices
 *     ACPIDetectPdoDevices
 *     AcpiDeviceResetInterface
 *     ACPIDockIntfReference
 *     ACPIExtListTestElement
 *     ACPIFilterIrpRemoveDevice
 *     ACPIFilterIrpSetPower
 *     ACPIFixedFeatureButtonInitialize
 *     ACPIGetCmosInterface
 *     ACPIInitDeleteDeviceExtension
 *     ACPIInterfaceReferenceDeviceExtension
 *     ACPIPepInitializePlatformNotificationSupport
 *     ACPIRootInitialize
 *     DispatchNotification
 *     OSNotifyCreateOperationRegion
 *     OSNotifyCreateProcessor
 *     OSNotifyCreateThermalZone
 * Callees:
 *     <none>
 */

char __fastcall ACPIInitReferenceDeviceExtension(__int64 a1)
{
  if ( !*(_DWORD *)(a1 + 732) )
  {
    return 0;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 732));
  return 1;
}
