/*
 * XREFs of IoGetLowerDeviceObjectWithTag
 * Callers:
 *     IoBuildPoDeviceNotifyList
 *     IoGetLowerDeviceObject
 *     IopCheckDeviceFlags
 *     IopSynchronousCall
 *     PiControlGetDeviceStack
 * Callees:
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfReferenceObjectWithTag
 */

void *__fastcall IoGetLowerDeviceObjectWithTag(PDEVICE_OBJECT a1, ULONG a2)
{
  KIRQL v4; // di
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  PDEVICE_OBJECT v6; // rbx
  ULONG ExtensionFlags; // ecx
  PDEVICE_OBJECT AttachedTo; // rax

  v4 = KeAcquireQueuedSpinLock(0xAuLL);
  DeviceObjectExtension = a1->DeviceObjectExtension;
  v6 = 0LL;
  ExtensionFlags = DeviceObjectExtension->ExtensionFlags;
  if ( (ExtensionFlags & 0xF) == 0 || (ExtensionFlags & 0xE) == 0 && DeviceObjectExtension->AttachedTo )
  {
    AttachedTo = DeviceObjectExtension->AttachedTo;
    if ( AttachedTo )
    {
      v6 = AttachedTo;
      ObfReferenceObjectWithTag(AttachedTo, a2);
    }
  }
  KeReleaseQueuedSpinLock(0xAuLL, v4);
  return v6;
}
