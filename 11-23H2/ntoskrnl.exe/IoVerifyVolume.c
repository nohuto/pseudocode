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
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  IRP *v13; // rsi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  __int64 v15; // r14
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  __int128 v22; // [rsp+30h] [rbp-30h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+90h] [rbp+30h] BYREF
  PDEVICE_OBJECT DeviceObjecta; // [rsp+A0h] [rbp+40h] BYREF

  p_DeviceLock = &DeviceObject->DeviceLock;
  DeviceObjecta = 0LL;
  v24 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v22 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  KeWaitForSingleObject(&DeviceObject->DeviceLock, Executive, 0, 0, 0LL);
  if ( !IopReferenceVerifyVpb((__int64)DeviceObject, (ULONG_PTR *)&v24, &DeviceObjecta) )
  {
    v6 = 0;
LABEL_11:
    if ( (int)IopCreateVpb((__int64)DeviceObject) < 0
      || (PoVolumeDevice((__int64)DeviceObject),
          v24 = 0LL,
          (int)IopMountVolume((ULONG_PTR)DeviceObject, AllowRawMount, 1, 0, (ULONG_PTR *)&v24) < 0) )
    {
      DeviceObject->Flags &= ~2u;
    }
    else if ( v24 )
    {
      IopDecrementVpbRefCount(v24, 1, v19, v20);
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
  v13 = Irp;
  if ( !Irp )
  {
    IopDereferenceVpbAndFree(v24, v10, v11, v12);
    v6 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_16;
  }
  Irp->Flags = 66;
  Irp->RequestorMode = 0;
  Irp->UserEvent = &Event;
  Irp->UserIosb = (PIO_STATUS_BLOCK)&v22;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v15 = v24;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  CurrentStackLocation[-1].Flags = AllowRawMount != 0;
  CurrentStackLocation[-1].Parameters.QueryDirectory.FileName = (PUNICODE_STRING)DeviceObjecta;
  *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 525;
  CurrentStackLocation[-1].Parameters.WMI.ProviderId = v15;
  IopQueueThreadIrp((__int64)Irp);
  v6 = IofCallDriver(v7, v13);
  if ( v6 == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v6 = v22;
  }
  IopDereferenceVpbAndFree(v15, v16, v17, v18);
  if ( v6 == STATUS_WRONG_VOLUME )
  {
    goto LABEL_11;
  }
LABEL_16:
  KeSetEvent(p_DeviceLock, 0, 0);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v6;
}
