/*
 * XREFs of PpDeviceRegistration
 * Callers:
 *     IopInitializeDeviceInstanceKey
 *     IoReportDetectedDevice
 *     PiCMCreateDevice
 *     PiCMDeleteDevice
 *     PiProcessNewDeviceNode
 *     PnpCleanupDeviceRegistryValues
 *     PpDevCfgProcessDevices
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiDeviceRegistration
 */

__int64 __fastcall PpDeviceRegistration(unsigned __int16 *a1, char a2, UNICODE_STRING *a3, char a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v9; // ebx

  if ( !a4 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
  }
  v9 = PiDeviceRegistration(a1, a2, a3);
  if ( !a4 )
  {
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
  }
  return v9;
}
