/*
 * XREFs of USBPORT_QueuePowerWorker @ 0x1C0011C40
 * Callers:
 *     USBPORT_PowerUpPhase1 @ 0x1C0014000 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_PoRequestCompletionD0 @ 0x1C0014CB0 (USBPORT_PoRequestCompletionD0.c)
 * Callees:
 *     USBPORT_Core_IncIoRequestCount @ 0x1C001237C (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_DeferIrpProcessing @ 0x1C0041340 (USBPORT_DeferIrpProcessing.c)
 */

__int64 __fastcall USBPORT_QueuePowerWorker(PDEVICE_OBJECT DeviceObject, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  __int64 Pool2; // rdi
  PIO_WORKITEM WorkItem; // rax

  v3 = 0;
  if ( !a3 && *((_DWORD *)DeviceObject->DeviceExtension + 1518) )
  {
    USBPORT_DeferIrpProcessing(DeviceObject);
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, 88LL, 1885500277LL);
    if ( Pool2 )
    {
      WorkItem = IoAllocateWorkItem(DeviceObject);
      *(_QWORD *)Pool2 = WorkItem;
      if ( WorkItem )
      {
        *(_QWORD *)(Pool2 + 8) = DeviceObject;
        *(_QWORD *)(Pool2 + 16) = a2;
        *(_DWORD *)(Pool2 + 80) = a3;
        USBPORT_Core_IncIoRequestCount((_DWORD)DeviceObject, Pool2 + 24, Pool2, 1467445104, 0);
        IoQueueWorkItem(
          *(PIO_WORKITEM *)Pool2,
          (PIO_WORKITEM_ROUTINE)USBPORT_UsbPowerWorker,
          DelayedWorkQueue,
          (PVOID)Pool2);
      }
      else
      {
        v3 = -1073741670;
        ExFreePoolWithTag((PVOID)Pool2, 0x70627375u);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v3;
}
