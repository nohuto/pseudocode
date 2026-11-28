/*
 * XREFs of PciDriverUnload @ 0x1C0074FB0
 * Callers:
 *     <none>
 * Callees:
 *     PciCleanupCfgAccessLogList @ 0x1C001A89C (PciCleanupCfgAccessLogList.c)
 *     PciDeinitConsoleLock @ 0x1C001B854 (PciDeinitConsoleLock.c)
 *     PciUnregisterBugcheckCallback @ 0x1C001EDC0 (PciUnregisterBugcheckCallback.c)
 *     PciUninitializeFeatureStaging @ 0x1C002E708 (PciUninitializeFeatureStaging.c)
 *     PciWheaUninit @ 0x1C002F814 (PciWheaUninit.c)
 *     ArbLibraryDeinitialize @ 0x1C002FAAC (ArbLibraryDeinitialize.c)
 *     PciCfgDestroyDeviceConfigSpaceCaptureOverride @ 0x1C006B37C (PciCfgDestroyDeviceConfigSpaceCaptureOverride.c)
 *     PciDiagUninitialize @ 0x1C006CCC8 (PciDiagUninitialize.c)
 *     PciFreeNumaInformation @ 0x1C0075184 (PciFreeNumaInformation.c)
 *     WppCleanupKm @ 0x1C0075220 (WppCleanupKm.c)
 *     PciTraceLogUninitialize @ 0x1C007BABC (PciTraceLogUninitialize.c)
 */

NTSTATUS __fastcall PciDriverUnload(__int64 a1)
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
  if ( *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels )
    ExUnregisterCallback(*(PVOID *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
    ObfDereferenceObject(WPP_MAIN_CB.Queue.ListEntry.Blink);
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
      ExFreePoolWithTag(v2, 0x42696350u);
      PciSegmentList = v3;
      v2 = (void **)v3;
    }
    while ( v3 );
  }
  RtlFreeRangeList(&PciIsaBitExclusionList);
  RtlFreeRangeList(&PciVgaAndIsaBitExclusionList);
  RtlFreeUnicodeString(&PciRegistryPath);
  if ( WPP_MAIN_CB.Queue.Wcb.DeviceObject )
    ExFreePoolWithTag(WPP_MAIN_CB.Queue.Wcb.DeviceObject, 0x42696350u);
  if ( WPP_MAIN_CB.DeviceQueue.1 )
    ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.DeviceQueue.32, 0x42696350u);
  if ( WPP_MAIN_CB.SecurityDescriptor )
    ExFreePoolWithTag(WPP_MAIN_CB.SecurityDescriptor, 0x42696350u);
  if ( *(_QWORD *)&WPP_MAIN_CB.DeviceLock.Header.Lock )
    EmProviderDeregister();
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
  WppCleanupKm(a1);
  return PciUninitializeFeatureStaging();
}
