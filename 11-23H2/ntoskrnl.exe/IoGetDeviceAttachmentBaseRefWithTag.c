/*
 * XREFs of IoGetDeviceAttachmentBaseRefWithTag
 * Callers:
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlReleaseFileForModWrite
 *     HalpIommuGetDeviceId
 *     IoGetDeviceAttachmentBaseRef
 *     IopMarkBootPartition
 *     IopQueryInterfaceRecurseUp
 *     PiControlGetDeviceStack
 *     PnpHandleEnumerateHandlesAgainstPdoStack
 *     PoDirectedDripsNotifyPagingDeviceUsage
 *     PopAllocateIrp
 *     PopCheckAndHandleThermalConditions
 *     PopCheckThermalPolicy
 *     PopDiagTraceActiveCooling
 *     PopDiagTraceCoolingExtension
 *     PopDiagTraceDeviceIdleCheck
 *     PopDiagTracePassiveCooling
 *     PopDiagTraceThermalCoolingMode
 *     PopDiagTraceThermalRequest
 *     PopDiagTraceThermalStateChange
 *     PopDiagTraceThermalZoneEnumeration
 *     PopDiagTraceThermalZoneRundown
 *     PopDiagTraceThermalZoneThrottleDurationPerfTrack
 *     PopDiagTraceThermalZoneThrottlePerfTrack
 *     PopDiagTraceZoneCriticalTripPointExceeded
 *     PopDiagTraceZoneS4TripPointExceeded
 *     PopDirectedDripsNotifyTransitionFailed
 *     PopFxRegisterDevice
 *     PopNotifyDevice
 *     PopSqmThermalCriticalEvent
 *     PopTraceThermalRequestActiveActivity
 *     PopTraceThermalRequestPassiveHistogram
 *     PopTraceThermalZoneActiveActivity
 *     PopTraceThermalZonePassiveHistogram
 *     PopTraceZoneCr3Mitigated
 *     PopTraceZoneCr3Tripped
 *     PoSetSystemWakeDevice
 *     PoStoreRequester
 *     PoThermalCounterSetCallback
 *     SmKmEtwAppendObjectName
 * Callees:
 *     IopGetDeviceAttachmentBase
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfReferenceObjectWithTag
 */

void *__fastcall IoGetDeviceAttachmentBaseRefWithTag(__int64 a1, ULONG a2)
{
  KIRQL v4; // di
  void *DeviceAttachmentBase; // rbx

  v4 = KeAcquireQueuedSpinLock(0xAuLL);
  DeviceAttachmentBase = (void *)IopGetDeviceAttachmentBase(a1);
  ObfReferenceObjectWithTag(DeviceAttachmentBase, a2);
  KeReleaseQueuedSpinLock(0xAuLL, v4);
  return DeviceAttachmentBase;
}
