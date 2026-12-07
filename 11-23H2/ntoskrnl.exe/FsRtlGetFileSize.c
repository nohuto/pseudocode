/*
 * XREFs of FsRtlGetFileSize
 * Callers:
 *     ExpQueryCodeIntegrityCertificateInfo
 *     ExpQueryElamCertInfo
 *     FsRtlCreateSectionForDataScan
 *     MiCreateDataFileMap
 *     MiCreateImageFileMap
 *     MiShareExistingControlArea
 *     MmExtendSection
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IoAllocateIrpEx
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IoSetThreadHardErrorMode
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 */

NTSTATUS __stdcall FsRtlGetFileSize(PFILE_OBJECT FileObject, PLARGE_INTEGER FileSize)
{
  __int64 v4; // rdx
  PDEVICE_OBJECT RelatedDeviceObject; // rdi
  PFAST_IO_DISPATCH FastIoDispatch; // rax
  unsigned __int8 (__fastcall *FastIoQueryStandardInfo)(PFILE_OBJECT, __int64, __int128 *, __int128 *, PDEVICE_OBJECT); // rax
  NTSTATUS result; // eax
  PIRP Irp; // rbx
  BOOLEAN v10; // al
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  BOOLEAN v12; // r14
  NTSTATUS v13; // ecx
  NTSTATUS v14; // eax
  __int128 v15; // [rsp+30h] [rbp-50h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-40h] BYREF
  __int128 v17; // [rsp+58h] [rbp-28h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h]

  v15 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  FastIoDispatch = RelatedDeviceObject->DriverObject->FastIoDispatch;
  if ( !FastIoDispatch
    || (FastIoQueryStandardInfo = (unsigned __int8 (__fastcall *)(PFILE_OBJECT, __int64, __int128 *, __int128 *, PDEVICE_OBJECT))FastIoDispatch->FastIoQueryStandardInfo) == 0LL
    || (LOBYTE(v4) = 1, !FastIoQueryStandardInfo(FileObject, v4, &v17, &v15, RelatedDeviceObject)) )
  {
    memset(&Event, 0, sizeof(Event));
    KeInitializeEvent(&Event, NotificationEvent, 0);
    Irp = IoAllocateIrpEx(RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
    if ( !Irp )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    v10 = IoSetThreadHardErrorMode(0);
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    v12 = v10;
    Irp->Flags = 66;
    Irp->UserIosb = (PIO_STATUS_BLOCK)&v15;
    Irp->UserEvent = &Event;
    Irp->RequestorMode = 0;
    Irp->Tail.Overlay.OriginalFileObject = FileObject;
    Irp->Tail.Overlay.Thread = KeGetCurrentThread();
    Irp->AssociatedIrp.MasterIrp = (struct _IRP *)&v17;
    CurrentStackLocation[-1].MajorFunction = 5;
    CurrentStackLocation[-1].FileObject = FileObject;
    CurrentStackLocation[-1].DeviceObject = RelatedDeviceObject;
    CurrentStackLocation[-1].Parameters.Read.Length = 24;
    CurrentStackLocation[-1].Parameters.Create.Options = 5;
    v13 = IofCallDriver(RelatedDeviceObject, Irp);
    if ( v13 == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    }
    else
    {
      v14 = v15;
      if ( v13 < 0 )
      {
        v14 = v13;
      }
      LODWORD(v15) = v14;
    }
    IoSetThreadHardErrorMode(v12);
  }
  result = v15;
  if ( (int)v15 >= 0 )
  {
    if ( BYTE5(v18) )
    {
      return STATUS_FILE_IS_A_DIRECTORY;
    }
    else
    {
      *FileSize = *(LARGE_INTEGER *)((char *)&v17 + 8);
    }
  }
  return result;
}
