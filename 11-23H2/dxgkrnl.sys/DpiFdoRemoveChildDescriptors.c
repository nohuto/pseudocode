/*
 * XREFs of DpiFdoRemoveChildDescriptors
 * Callers:
 *     DpiFdoEnumChildDevices
 *     DpiFdoHandleRemoveDevice
 *     DpiFdoStartAdapter
 * Callees:
 *     DpiFdoRemoveChildDescriptor
 */

void __fastcall DpiFdoRemoveChildDescriptors(PDEVICE_OBJECT a1)
{
  char *DeviceExtension; // rdi
  _QWORD *i; // rbx

  DeviceExtension = (char *)a1->DeviceExtension;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite((PERESOURCE)(DeviceExtension + 3320), 1u);
  KeWaitForSingleObject(DeviceExtension + 3424, Executive, 0, 0, 0LL);
  for ( i = DeviceExtension + 3480;
        (_QWORD *)*i != i;
        DpiFdoRemoveChildDescriptor((__int64)DeviceExtension, (_QWORD *)(*i - 32LL)) )
  {
    ;
  }
  KeReleaseMutex((PRKMUTEX)(DeviceExtension + 3424), 0);
  ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3320));
  KeLeaveCriticalRegion();
}
