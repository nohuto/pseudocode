/*
 * XREFs of IoCancelFileOpen
 * Callers:
 *     IopParseDevice
 * Callees:
 *     IoCallDriver
 *     IoFreeIrp
 *     IopAllocateIrpMustSucceed
 *     IopCloseFileObjectExtension
 *     IopDequeueIrpFromThread
 *     IopQueueThreadIrp
 *     KeBugCheckEx
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeWaitForSingleObject
 */

void __stdcall IoCancelFileOpen(PDEVICE_OBJECT DeviceObject, PFILE_OBJECT FileObject)
{
  bool v2; // zf
  IRP *IrpMustSucceed; // rdi
  struct _KTHREAD *CurrentThread; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v2 = (FileObject->Flags & 0x40000) == 0;
  memset(&Event, 0, sizeof(Event));
  if ( !v2 )
  {
    KeBugCheckEx(0xE8u, (ULONG_PTR)FileObject, (ULONG_PTR)DeviceObject, 0LL, 0LL);
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( (FileObject->Flags & 0x4000000) == 0 )
  {
    KeResetEvent(&FileObject->Event);
  }
  IrpMustSucceed = IopAllocateIrpMustSucceed((__int64)DeviceObject, DeviceObject->StackSize);
  IrpMustSucceed->Tail.Overlay.OriginalFileObject = FileObject;
  CurrentThread = KeGetCurrentThread();
  IrpMustSucceed->Overlay.AllocationSize.QuadPart = 0LL;
  IrpMustSucceed->Tail.Overlay.Thread = CurrentThread;
  IrpMustSucceed->UserIosb = &IrpMustSucceed->IoStatus;
  CurrentStackLocation = IrpMustSucceed->Tail.Overlay.CurrentStackLocation;
  IrpMustSucceed->RequestorMode = 0;
  IrpMustSucceed->UserEvent = &Event;
  IrpMustSucceed->Flags = 1028;
  CurrentStackLocation[-1].MajorFunction = 18;
  CurrentStackLocation[-1].FileObject = FileObject;
  IopQueueThreadIrp((__int64)IrpMustSucceed);
  if ( IoCallDriver(DeviceObject, IrpMustSucceed) == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, UserRequest, 0, 0, 0LL);
  }
  IopDequeueIrpFromThread(IrpMustSucceed);
  IoFreeIrp(IrpMustSucceed);
  KeResetEvent(&FileObject->Event);
  FileObject->Flags |= 0x200000u;
  if ( FileObject->FileObjectExtension )
  {
    IopCloseFileObjectExtension((__int64)FileObject);
  }
}
