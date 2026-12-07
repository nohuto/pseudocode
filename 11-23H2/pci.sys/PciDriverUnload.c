/*
 * XREFs of PciDriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     ArbLibraryDeinitialize
 *     PciCfgDestroyDeviceConfigSpaceCaptureOverride
 *     PciCleanupCfgAccessLogList
 *     PciDeinitConsoleLock
 *     PciDiagUninitialize
 *     PciFreeNumaInformation
 *     PciTraceLogUninitialize
 *     PciUninitializeFeatureStaging
 *     PciUnregisterBugcheckCallback
 *     PciWheaUninit
 *     WppCleanupKm
 */

NTSTATUS __fastcall PciDriverUnload(PDRIVER_OBJECT DrvObj)
{
  void **v2; // rax
  void *v3; // rbx
  void (__fastcall *v4)(__int64, _QWORD); // rax
  void (__fastcall *v5)(__int64, _QWORD); // rax

  if ( PciKsrCallbackObject )
  {
    IoUnregisterPlugPlayNotificationEx(PciKsrCallbackObject);
    PciKsrCallbackObject = 0LL;
  }
  PciDeinitConsoleLock();
  if ( PciPowerCallbackRegistrationHandle )
  {
    ExUnregisterCallback(PciPowerCallbackRegistrationHandle);
  }
  if ( PowerCallbackObj )
  {
    ObfDereferenceObject(PowerCallbackObj);
  }
  if ( PciVerifierRegistered )
  {
    IoUnregisterPlugPlayNotification(PciVerifierNotificationHandle);
    PciVerifierRegistered = 0;
  }
  v2 = (void **)PciSegmentList;
  if ( PciSegmentList )
  {
    do
    {
      v3 = *v2;
      ExFreePoolWithTag(v2, 'BicP');
      PciSegmentList = v3;
      v2 = (void **)v3;
    }
    while ( v3 );
  }
  RtlFreeRangeList(&PciIsaBitExclusionList);
  RtlFreeRangeList(&PciVgaAndIsaBitExclusionList);
  RtlFreeUnicodeString(&PciRegistryPath);
  if ( PciWatchdogTable )
  {
    ExFreePoolWithTag(PciWatchdogTable, 'BicP');
  }
  if ( PciDebugPorts )
  {
    ExFreePoolWithTag(PciDebugPorts, 'BicP');
  }
  if ( PciHackTable )
  {
    ExFreePoolWithTag(PciHackTable, 'BicP');
  }
  if ( PciEmProviderHandle )
  {
    EmProviderDeregister();
  }
  PciFreeNumaInformation();
  v4 = (void (__fastcall *)(__int64, _QWORD))PcipSavedAssignSlotResources;
  PcipSavedAssignSlotResources = 0LL;
  HalPrivateDispatchTable[8] = v4;
  v5 = (void (__fastcall *)(__int64, _QWORD))PcipSavedTranslateBusAddress;
  PcipSavedTranslateBusAddress = 0LL;
  HalPrivateDispatchTable[7] = v5;
  ArbLibraryDeinitialize();
  PciDiagUninitialize();
  PciTraceLogUninitialize();
  PciWheaUninit();
  PciCfgDestroyDeviceConfigSpaceCaptureOverride();
  PciUnregisterBugcheckCallback();
  PciCleanupCfgAccessLogList();
  WppCleanupKm(DrvObj);
  return PciUninitializeFeatureStaging();
}
