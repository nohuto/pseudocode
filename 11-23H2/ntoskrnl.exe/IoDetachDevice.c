/*
 * XREFs of IoDetachDevice
 * Callers:
 *     DifIoDetachDeviceWrapper
 *     ViFilterDispatchPnp
 * Callees:
 *     IopCompleteUnloadOrDelete
 *     IovDetachDevice
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 */

void __stdcall IoDetachDevice(PDEVICE_OBJECT TargetDevice)
{
  KIRQL v2; // di
  __int64 v3; // r9
  __int64 v4; // r8
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  const void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = KeAcquireQueuedSpinLock(0xAuLL);
  if ( (MmVerifierData & 0x10) != 0 )
  {
    IovDetachDevice(TargetDevice, retaddr);
  }
  v4 = 0LL;
  TargetDevice->AttachedDevice->DeviceObjectExtension->AttachedTo = 0LL;
  DeviceObjectExtension = TargetDevice->DeviceObjectExtension;
  TargetDevice->AttachedDevice = 0LL;
  if ( (DeviceObjectExtension->ExtensionFlags & 7) == 0 || TargetDevice->ReferenceCount )
  {
    KeReleaseQueuedSpinLock(0xAuLL, v2);
  }
  else
  {
    LOBYTE(v4) = v2;
    IopCompleteUnloadOrDelete((ULONG_PTR)TargetDevice, 0, v4, v3);
  }
}
