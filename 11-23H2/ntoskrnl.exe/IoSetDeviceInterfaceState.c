/*
 * XREFs of IoSetDeviceInterfaceState
 * Callers:
 *     DifIoSetDeviceInterfaceStateWrapper
 *     PiSwDeviceInterfaceSetState
 *     PiSwDeviceInterfacesUpdateState
 *     PnpDisableDeviceInterfaces
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     IopProcessSetInterfaceState
 *     KeLeaveCriticalRegion
 */

NTSTATUS __stdcall IoSetDeviceInterfaceState(PUNICODE_STRING SymbolicLinkName, BOOLEAN Enable)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v5; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
  v5 = IopProcessSetInterfaceState(SymbolicLinkName, Enable, 1);
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  if ( v5 < 0 )
  {
    return Enable != 0 ? v5 : 0;
  }
  return v5;
}
