/*
 * XREFs of ?_GetObjectFromHandle@FxObject@@SAPEAV1@PEAXPEAG@Z
 * Callers:
 *     ?PerfEvtDeviceD0EntryStart@@YAEPEAUWDFDEVICE__@@PEAU_GUID@@@Z
 *     ?PerfEvtDeviceD0ExitStart@@YAEPEAUWDFDEVICE__@@PEAU_GUID@@@Z
 *     ?PerfEvtDevicePrepareHardwareStart@@YAEPEAUWDFDEVICE__@@PEAU_GUID@@@Z
 *     ?PerfEvtDeviceReleaseHardwareStart@@YAEPEAUWDFDEVICE__@@PEAU_GUID@@@Z
 *     ?PerfEvtIoStopStart@@YAEPEAUWDFQUEUE__@@PEAU_GUID@@@Z
 *     ?PerfEvtIoStopStop@@YAXPEAUWDFQUEUE__@@PEAU_GUID@@@Z
 *     imp_VfWdfIoQueueRetrieveFoundRequest
 *     imp_VfWdfIoQueueRetrieveNextRequest
 *     imp_VfWdfIoQueueRetrieveRequestByFileObject
 *     imp_VfWdfRequestComplete
 *     imp_VfWdfRequestCompleteWithInformation
 *     imp_VfWdfRequestCompleteWithPriorityBoost
 *     imp_WdfObjectAllocateContext
 *     imp_WdfObjectDereferenceActual
 *     imp_WdfObjectReferenceActual
 *     VfAddContextToHandle
 *     VfEvtDeviceD0Entry
 *     VfEvtDeviceD0Exit
 *     VfEvtDevicePrepareHardware
 *     VfEvtDeviceReleaseHardware
 *     VfEvtIoDefault
 *     VfEvtIoDeviceControl
 *     VfEvtIoInternalDeviceControl
 *     VfEvtIoRead
 *     VfEvtIoWrite
 *     VfWdfObjectGetTypedContext
 * Callees:
 *     <none>
 */

FxObject *__fastcall FxObject::_GetObjectFromHandle(unsigned __int64 Handle, unsigned __int16 *ObjectOffset)
{
  unsigned __int16 *v2; // r8
  __int64 v3; // rax

  v2 = (unsigned __int16 *)(~Handle & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (Handle & 1) != 0 )
  {
    v3 = *v2;
    *ObjectOffset = v3;
    return (FxObject *)((char *)v2 - v3);
  }
  return (FxObject *)v2;
}
