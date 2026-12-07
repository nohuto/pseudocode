/*
 * XREFs of IopDeleteFile
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     FsRtlPTeardownPerFileObjectContexts
 *     IofCallDriver
 *     IoFreeIrp
 *     IoGetAttachedDevice
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpMustSucceed
 *     IopCloseFile
 *     IopDecrementDeviceObjectRef
 *     IopDecrementDeviceObjectRefCount
 *     IopDecrementVpbRefCount
 *     IopDeleteFileObjectExtension
 *     IopDequeueIrpFromThread
 *     IopIncrementDeviceObjectRefCount
 *     IopQueueThreadIrp
 *     KeBugCheckEx
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 */

void __fastcall IopDeleteFile(ULONG_PTR BugCheckParameter1)
{
  struct _DEVICE_OBJECT *v2; // rcx
  ULONG_PTR v3; // rsi
  PDEVICE_OBJECT AttachedDevice; // rax
  struct _DEVICE_OBJECT *v5; // r15
  IRP *IrpMustSucceed; // rdi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbp
  __int64 v11; // r8
  __int64 v12; // r9
  ULONG_PTR v13; // rcx
  char v14; // r14
  __int64 v15; // r9
  ULONG_PTR v16; // rcx
  __int128 v17; // [rsp+30h] [rbp-48h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-38h] BYREF

  v2 = *(struct _DEVICE_OBJECT **)(BugCheckParameter1 + 8);
  v3 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v17 = 0LL;
  if ( v2 )
  {
    if ( (*(_DWORD *)(BugCheckParameter1 + 80) & 0x800) != 0 )
    {
      AttachedDevice = IoGetAttachedDevice(v2);
    }
    else
    {
      AttachedDevice = IoGetRelatedDeviceObject((PFILE_OBJECT)BugCheckParameter1);
    }
    v5 = AttachedDevice;
    if ( (*(_DWORD *)(BugCheckParameter1 + 80) & 0x240000) == 0 )
    {
      IopCloseFile(0LL, (struct _FILE_OBJECT *)BugCheckParameter1, 1LL, 1LL);
    }
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    if ( (*(_DWORD *)(BugCheckParameter1 + 80) & 0x4000000) == 0 )
    {
      KeResetEvent((PRKEVENT)(BugCheckParameter1 + 152));
    }
    IrpMustSucceed = IopAllocateIrpMustSucceed((__int64)v5, v5->StackSize);
    CurrentStackLocation = IrpMustSucceed->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 2;
    CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)BugCheckParameter1;
    IrpMustSucceed->UserIosb = (PIO_STATUS_BLOCK)&v17;
    IrpMustSucceed->UserEvent = &Event;
    IrpMustSucceed->Tail.Overlay.OriginalFileObject = (PFILE_OBJECT)BugCheckParameter1;
    IrpMustSucceed->Tail.Overlay.Thread = KeGetCurrentThread();
    IrpMustSucceed->AssociatedIrp.MasterIrp = 0LL;
    IrpMustSucceed->Flags = 1028;
    IopQueueThreadIrp((__int64)IrpMustSucceed);
    v10 = *(_QWORD *)(BugCheckParameter1 + 16);
    if ( v10 )
    {
      if ( (*(_DWORD *)(BugCheckParameter1 + 80) & 0x800) == 0 )
      {
        IopDecrementVpbRefCount(*(_QWORD *)(BugCheckParameter1 + 16), 1, v8, v9);
        v3 = *(_QWORD *)(v10 + 8);
        if ( v3 )
        {
          IopIncrementDeviceObjectRefCount(*(_QWORD *)(v10 + 8), 1, v11, v12);
        }
      }
    }
    v13 = *(_QWORD *)(BugCheckParameter1 + 8);
    if ( (*(_DWORD *)(v13 + 48) & 0x400) != 0 )
    {
      IopDecrementDeviceObjectRefCount(v13, 1);
      v14 = 1;
    }
    else
    {
      v14 = 0;
    }
    if ( IofCallDriver(v5, IrpMustSucceed) == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    }
    IrpMustSucceed->Tail.Overlay.Thread = KeGetCurrentThread();
    IopDequeueIrpFromThread(IrpMustSucceed);
    IoFreeIrp(IrpMustSucceed);
    if ( *(_WORD *)(BugCheckParameter1 + 88) )
    {
      ExFreePoolWithTag(*(PVOID *)(BugCheckParameter1 + 96), 0);
    }
    v16 = *(_QWORD *)(BugCheckParameter1 + 176);
    if ( v16 )
    {
      if ( *(_QWORD *)(v16 + 16) )
      {
        KeBugCheckEx(0x18u, BugCheckParameter1, v16, 0x80uLL, *(_QWORD *)(v16 + 16));
      }
      ObfDereferenceObject(*(PVOID *)v16);
      ExFreePoolWithTag(*(PVOID *)(BugCheckParameter1 + 176), 0);
    }
    if ( *(_QWORD *)(BugCheckParameter1 + 208) )
    {
      FsRtlPTeardownPerFileObjectContexts(BugCheckParameter1);
    }
    if ( !v14 )
    {
      IopDecrementDeviceObjectRef(
        *(_QWORD *)(BugCheckParameter1 + 8),
        0,
        (unsigned __int8)~*(_BYTE *)(BugCheckParameter1 - 21) >> 7,
        v15);
    }
    if ( v3 && v10 )
    {
      IopDecrementDeviceObjectRef(v3, 0, (unsigned __int8)~*(_BYTE *)(BugCheckParameter1 - 21) >> 7, v15);
    }
  }
  if ( *(_QWORD *)(BugCheckParameter1 + 208) )
  {
    IopDeleteFileObjectExtension((_QWORD *)BugCheckParameter1);
  }
}
