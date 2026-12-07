/*
 * XREFs of IopGetFileInformation
 * Callers:
 *     IopGetBasicInformationFile
 *     IopGetRelatedFileName
 *     IopGraftName
 *     IopQueryNameInternal
 * Callees:
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopQueueThreadIrp
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     ObfReferenceObject
 */

__int64 __fastcall IopGetFileInformation(struct _FILE_OBJECT *Object, ULONG a2, ULONG a3, struct _IRP *a4, _DWORD *a5)
{
  PDEVICE_OBJECT RelatedDeviceObject; // rsi
  IRP *Irp; // rax
  IRP *v11; // rbx
  __int64 v12; // rcx
  struct _KTHREAD *CurrentThread; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int v15; // edx
  __int128 v17; // [rsp+30h] [rbp-48h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-38h] BYREF

  memset(&Event, 0, sizeof(Event));
  v17 = 0LL;
  ObfReferenceObject(Object);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  RelatedDeviceObject = IoGetRelatedDeviceObject(Object);
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  v11 = Irp;
  if ( Irp )
  {
    Irp->Tail.Overlay.OriginalFileObject = Object;
    v12 = (__int64)Irp;
    CurrentThread = KeGetCurrentThread();
    v11->Overlay.AllocationSize.QuadPart = 0LL;
    v11->Tail.Overlay.Thread = CurrentThread;
    v11->UserEvent = &Event;
    v11->UserIosb = (PIO_STATUS_BLOCK)&v17;
    CurrentStackLocation = v11->Tail.Overlay.CurrentStackLocation;
    v11->Flags = 4100;
    v11->RequestorMode = 0;
    CurrentStackLocation[-1].MajorFunction = 5;
    CurrentStackLocation[-1].FileObject = Object;
    v11->Flags |= 0x10u;
    v11->AssociatedIrp.MasterIrp = a4;
    CurrentStackLocation[-1].Parameters.Read.Length = a2;
    CurrentStackLocation[-1].Parameters.Create.Options = a3;
    IopQueueThreadIrp(v12);
    v15 = IofCallDriver(RelatedDeviceObject, v11);
    if ( v15 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v15 = v17;
    }
    *a5 = DWORD2(v17);
    return v15;
  }
  else
  {
    ObfDereferenceObject(Object);
    return 3221225626LL;
  }
}
