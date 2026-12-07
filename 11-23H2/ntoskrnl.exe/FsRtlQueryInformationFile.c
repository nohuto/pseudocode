/*
 * XREFs of FsRtlQueryInformationFile
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlCancellableWaitForMultipleObjects
 *     FsRtlpFreeMdlChain
 *     IoAllocateIrpEx
 *     IoCancelIrp
 *     IofCallDriver
 *     IoFreeIrp
 *     IoGetRelatedDeviceObject
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 */

NTSTATUS __stdcall FsRtlQueryInformationFile(
        PFILE_OBJECT FileObject,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass,
        PULONG RetFileInformationSize)
{
  IRP *v9; // rbx
  NTSTATUS Status; // edi
  PIRP v11; // rax
  union _IRP::$::$::$665C8370128C04AB892B069E6FB086E8::$8B5CD6CDFBAAB114E6B0B83ED2C2A4E9 *p_CurrentStackLocation; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IO_STACK_LOCATION *v14; // rax
  struct _MDL *MdlAddress; // rcx
  PIRP Irp; // [rsp+30h] [rbp-38h]
  PDEVICE_OBJECT DeviceObject; // [rsp+38h] [rbp-30h] BYREF
  _KEVENT Object; // [rsp+40h] [rbp-28h] BYREF

  v9 = 0LL;
  memset(&Object, 0, sizeof(Object));
  KeInitializeEvent(&Object, NotificationEvent, 0);
  if ( (FileObject->Flags & 0x800) != 0 )
  {
    Status = STATUS_INVALID_DEVICE_REQUEST;
  }
  else
  {
    DeviceObject = IoGetRelatedDeviceObject(FileObject);
    v11 = IoAllocateIrpEx(DeviceObject, DeviceObject->StackSize, 0);
    v9 = v11;
    Irp = v11;
    if ( v11 )
    {
      p_CurrentStackLocation = (union _IRP::$::$::$665C8370128C04AB892B069E6FB086E8::$8B5CD6CDFBAAB114E6B0B83ED2C2A4E9 *)&v11->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation = v11->Tail.Overlay.CurrentStackLocation;
      *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 1029;
      CurrentStackLocation[-1].FileObject = FileObject;
      v9->AssociatedIrp.MasterIrp = (struct _IRP *)FileInformation;
      CurrentStackLocation[-1].Parameters.Read.Length = Length;
      CurrentStackLocation[-1].Parameters.Create.Options = FileInformationClass;
      v9 = Irp;
      Irp->Tail.Overlay.Thread = KeGetCurrentThread();
      Irp->Flags |= 4u;
      Irp->RequestorMode = 0;
      v14 = p_CurrentStackLocation->CurrentStackLocation;
      v14[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)CmpCompleteFlushAndPurgeIrp;
      v14[-1].Context = &Object;
      v14[-1].Control = 0;
      v14[-1].Control = 64;
      v14[-1].Control = -64;
      v14[-1].Control = -32;
      if ( IofCallDriver(DeviceObject, Irp) == STATUS_PENDING )
      {
        DeviceObject = (PDEVICE_OBJECT)&Object;
        if ( FsRtlCancellableWaitForMultipleObjects(1u, (PVOID *)&DeviceObject, WaitAll, 0LL, 0LL, 0LL) == STATUS_THREAD_IS_TERMINATING )
        {
          IoCancelIrp(Irp);
          KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        }
      }
      Status = Irp->IoStatus.Status;
      *RetFileInformationSize = Irp->IoStatus.Information;
    }
    else
    {
      Status = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  if ( v9 )
  {
    MdlAddress = v9->MdlAddress;
    if ( MdlAddress )
    {
      FsRtlpFreeMdlChain(MdlAddress);
      v9->MdlAddress = 0LL;
    }
    IoFreeIrp(v9);
  }
  return Status;
}
