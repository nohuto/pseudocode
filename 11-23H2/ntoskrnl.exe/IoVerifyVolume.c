/*
 * XREFs of IoVerifyVolume
 * Callers:
 *     <none>
 * Callees:
 *     IofCallDriver
 *     IopAllocateIrpExReturn
 *     IopCreateVpb
 *     IopDecrementVpbRefCount
 *     IopDereferenceVpbAndFree
 *     IopMountVolume
 *     IopQueueThreadIrp
 *     IopReferenceVerifyVpb
 *     KeInitializeEvent
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     PoVolumeDevice
 */

NTSTATUS __stdcall IoVerifyVolume(PDEVICE_OBJECT DeviceObject, BOOLEAN AllowRawMount)
{
  _KEVENT *p_DeviceLock; // r12
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v6; // ebx
  PDEVICE_OBJECT v7; // rbx
  struct _DEVICE_OBJECT *AttachedDevice; // rax
  IRP *Irp; // rax
  IRP *v10; // rsi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  __int64 v12; // r14
  __int128 v14; // [rsp+30h] [rbp-30h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+90h] [rbp+30h] BYREF
  PDEVICE_OBJECT DeviceObjecta; // [rsp+A0h] [rbp+40h] BYREF

  p_DeviceLock = &DeviceObject->DeviceLock;
  DeviceObjecta = 0LL;
  v16 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v14 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  KeWaitForSingleObject(&DeviceObject->DeviceLock, Executive, 0, 0, 0LL);
  if ( !IopReferenceVerifyVpb((__int64)DeviceObject, (ULONG_PTR *)&v16, &DeviceObjecta) )
  {
    v6 = 0;
LABEL_11:
    if ( (int)IopCreateVpb((__int64)DeviceObject) < 0
      || (PoVolumeDevice((__int64)DeviceObject),
          v16 = 0LL,
          (int)IopMountVolume((ULONG_PTR)DeviceObject, AllowRawMount, 1, 0, (ULONG_PTR *)&v16) < 0) )
    {
      DeviceObject->Flags &= ~2u;
    }
    else if ( v16 )
    {
      IopDecrementVpbRefCount(v16, 1);
    }
    goto LABEL_16;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v7 = DeviceObjecta;
  if ( DeviceObjecta->AttachedDevice )
  {
    AttachedDevice = DeviceObjecta->AttachedDevice;
    do
    {
      v7 = AttachedDevice;
      AttachedDevice = AttachedDevice->AttachedDevice;
    }
    while ( AttachedDevice );
  }
  Irp = IopAllocateIrpExReturn((__int64)v7, v7->StackSize, 0);
  v10 = Irp;
  if ( !Irp )
  {
    IopDereferenceVpbAndFree(v16);
    v6 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_16;
  }
  Irp->Flags = 66;
  Irp->RequestorMode = 0;
  Irp->UserEvent = &Event;
  Irp->UserIosb = (PIO_STATUS_BLOCK)&v14;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v12 = v16;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  CurrentStackLocation[-1].Flags = AllowRawMount != 0;
  CurrentStackLocation[-1].Parameters.QueryDirectory.FileName = (PUNICODE_STRING)DeviceObjecta;
  *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 525;
  CurrentStackLocation[-1].Parameters.WMI.ProviderId = v12;
  IopQueueThreadIrp((__int64)Irp);
  v6 = IofCallDriver(v7, v10);
  if ( v6 == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v6 = v14;
  }
  IopDereferenceVpbAndFree(v12);
  if ( v6 == STATUS_WRONG_VOLUME )
  {
    goto LABEL_11;
  }
LABEL_16:
  KeSetEvent(p_DeviceLock, 0, 0);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v6;
}
