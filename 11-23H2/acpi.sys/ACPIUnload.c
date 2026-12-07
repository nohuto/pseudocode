/*
 * XREFs of ACPIUnload
 * Callers:
 *     <none>
 * Callees:
 *     wil_UninitializeFeatureStaging
 *     WPP_RECORDER_SF_
 *     WppCleanupKm
 */

void __fastcall ACPIUnload(PDRIVER_OBJECT DrvObj)
{
  wil_UninitializeFeatureStaging();
  KeSetEvent(&ACPITerminateEvent, 0, 0);
  KeWaitForSingleObject(ACPIThread, Executive, 0, 0, 0LL);
  ObfDereferenceObject(ACPIThread);
  IoDeleteSymbolicLink(&ACPISymbolicLinkName);
  ExDeleteNPagedLookasideList(&BuildRequestLookAsideList);
  ExDeleteNPagedLookasideList(&RequestLookAsideList);
  ExDeleteNPagedLookasideList(&DeviceExtensionLookAsideList);
  ExDeleteNPagedLookasideList(&ObjectDataLookAsideList);
  ExDeleteNPagedLookasideList(&XswContextLookAsideList);
  ExDeleteNPagedLookasideList(&WakeInterruptLookAsideList);
  ExDeleteNPagedLookasideList(&NotificationContextLookAsideList);
  if ( AcpiRegistryPath.Buffer )
  {
    ExFreePoolWithTag(AcpiRegistryPath.Buffer, 0);
  }
  if ( *((_QWORD *)&AcpiProcessorString + 1) )
  {
    ExFreePoolWithTag(*((PVOID *)&AcpiProcessorString + 1), 0);
  }
  if ( E820Info )
  {
    ExFreePoolWithTag(E820Info, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x12u,
      (LPGUID)&WPP_6f88517ea7123f8ddbeafbeda42a4256_Traceguids);
  }
  WppCleanupKm(DrvObj);
}
