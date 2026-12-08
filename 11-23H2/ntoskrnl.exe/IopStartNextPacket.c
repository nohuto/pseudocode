/*
 * XREFs of IopStartNextPacket
 * Callers:
 *     IopStartNextPacketByKeyEx
 *     IoStartNextPacket
 * Callees:
 *     _guard_dispatch_icall
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     KeRemoveDeviceQueue
 */

void __fastcall IopStartNextPacket(PDEVICE_OBJECT a1, int a2)
{
  KIRQL v2; // si
  PKDEVICE_QUEUE_ENTRY v5; // rax
  PKDEVICE_QUEUE_ENTRY v6; // rbp

  v2 = 0;
  if ( a2 )
  {
    v2 = KeAcquireQueuedSpinLock(7uLL);
  }
  a1->CurrentIrp = 0LL;
  v5 = KeRemoveDeviceQueue(&a1->DeviceQueue);
  if ( v5 )
  {
    v6 = v5 - 5;
    a1->CurrentIrp = (struct _IRP *)&v5[-5];
    if ( a2 )
    {
      if ( (a1->DeviceObjectExtension->StartIoFlags & 0x200) != 0 )
      {
        v6[4].DeviceListEntry.Blink = 0LL;
      }
      KeReleaseQueuedSpinLock(7uLL, v2);
    }
    ((void (__fastcall *)(PDEVICE_OBJECT, PKDEVICE_QUEUE_ENTRY))a1->DriverObject->DriverStartIo)(a1, v6);
  }
  else if ( a2 )
  {
    KeReleaseQueuedSpinLock(7uLL, v2);
  }
}
