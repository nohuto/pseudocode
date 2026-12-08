/*
 * XREFs of IopStartNextPacketByKey
 * Callers:
 *     IopStartNextPacketByKeyEx
 *     IoStartNextPacketByKey
 * Callees:
 *     _guard_dispatch_icall
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     KeRemoveByKeyDeviceQueue
 */

void __fastcall IopStartNextPacketByKey(PDEVICE_OBJECT a1, int a2, ULONG a3)
{
  KIRQL v3; // si
  PKDEVICE_QUEUE_ENTRY v7; // rax
  PKDEVICE_QUEUE_ENTRY v8; // rdi

  v3 = 0;
  if ( a2 )
  {
    v3 = KeAcquireQueuedSpinLock(7uLL);
  }
  a1->CurrentIrp = 0LL;
  v7 = KeRemoveByKeyDeviceQueue(&a1->DeviceQueue, a3);
  if ( v7 )
  {
    v8 = v7 - 5;
    a1->CurrentIrp = (struct _IRP *)&v7[-5];
    if ( a2 )
    {
      if ( (a1->DeviceObjectExtension->StartIoFlags & 0x200) != 0 )
      {
        v8[4].DeviceListEntry.Blink = 0LL;
      }
      KeReleaseQueuedSpinLock(7uLL, v3);
    }
    ((void (__fastcall *)(PDEVICE_OBJECT, PKDEVICE_QUEUE_ENTRY))a1->DriverObject->DriverStartIo)(a1, v8);
  }
  else if ( a2 )
  {
    KeReleaseQueuedSpinLock(7uLL, v3);
  }
}
