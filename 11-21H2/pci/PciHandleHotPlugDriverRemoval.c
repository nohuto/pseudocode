/*
 * XREFs of PciHandleHotPlugDriverRemoval @ 0x1C007113C
 * Callers:
 *     PciTearDownHotPlugSlotForMissingDevicesAfterBusScans @ 0x1C000F50C (PciTearDownHotPlugSlotForMissingDevicesAfterBusScans.c)
 *     PciDevice_Eject @ 0x1C006A620 (PciDevice_Eject.c)
 * Callees:
 *     PciProcessHotPlugQueues @ 0x1C00238FC (PciProcessHotPlugQueues.c)
 *     PciQueueHotPlugEvent @ 0x1C0023E00 (PciQueueHotPlugEvent.c)
 */

int __fastcall PciHandleHotPlugDriverRemoval(__int64 a1)
{
  struct _IO_REMOVE_LOCK ***v1; // rax
  struct _IO_REMOVE_LOCK *v3; // rdi
  int result; // eax
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(struct _IO_REMOVE_LOCK ****)(a1 + 16);
  memset(&Event, 0, sizeof(Event));
  v3 = **v1;
  result = IoAcquireRemoveLockEx(v3 + 1, 0LL, File, 1u, 0x20u);
  if ( result >= 0 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    result = PciQueueHotPlugEvent((KSPIN_LOCK *)a1, 10, (__int64)PciSetHotPlugEventCallback, (__int64)&Event);
    if ( result >= 0 )
    {
      PciProcessHotPlugQueues(*(_QWORD *)(a1 + 16));
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      IoReleaseRemoveLockEx(v3 + 1, 0LL, 0x20u);
      return 0;
    }
  }
  return result;
}
