/*
 * XREFs of IoSetInformation
 * Callers:
 *     MiAttemptPageFileExtension
 *     MiAttemptPageFileReduction
 * Callees:
 *     IofCallDriver
 *     IofCompleteRequest
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopCancelAlertedRequest
 *     IopOpenLinkOrRenameTarget
 *     IopQueueThreadIrp
 *     IopReleaseFileObjectLock
 *     IopSetFileMemoryPartitionInformation
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfReferenceObject
 */

NTSTATUS __stdcall IoSetInformation(
        PFILE_OBJECT FileObject,
        FILE_INFORMATION_CLASS FileInformationClass,
        ULONG Length,
        PVOID FileInformation)
{
  char v4; // r15
  char v5; // r13
  struct _KTHREAD *CurrentThread; // rax
  char v10; // bl
  ULONG_PTR v11; // rax
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  IRP *Irp; // rax
  IRP *v14; // rbx
  _KEVENT *p_Event; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r15
  ULONG v17; // eax
  NTSTATUS FinalStatus; // esi
  BOOLEAN v20; // al
  NTSTATUS v21; // ebx
  ULONG Flags; // edx
  unsigned int v23; // eax
  ULONG v24; // edx
  ULONG v25; // edx
  CCHAR v26; // dl
  char v27; // [rsp+30h] [rbp-40h]
  struct _DEVICE_OBJECT *DeviceObject; // [rsp+38h] [rbp-38h]
  HANDLE Handle; // [rsp+40h] [rbp-30h] BYREF
  __int128 v30; // [rsp+48h] [rbp-28h] BYREF
  _KEVENT Event; // [rsp+58h] [rbp-18h] BYREF
  __int64 v32; // [rsp+A0h] [rbp+30h] BYREF
  ULONG v33; // [rsp+B0h] [rbp+40h]

  v33 = Length;
  v4 = 0;
  Handle = 0LL;
  memset(&Event, 0, sizeof(Event));
  v5 = 0;
  v30 = 0LL;
  v27 = 0;
  ObfReferenceObject(FileObject);
  if ( (FileObject->Flags & 2) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v10 = (FileObject->Flags & 4) != 0;
    --CurrentThread->KernelApcDisable;
    v11 = KeAbPreAcquire((__int64)&FileObject->Lock, 0LL);
    LOBYTE(v32) = 0;
    if ( _InterlockedExchange((volatile __int32 *)&FileObject->Busy, 1) )
    {
      v21 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&FileObject->Type, 0, v10, v11, &v32);
      if ( (_BYTE)v32 )
      {
        ObfDereferenceObject(FileObject);
        return v21;
      }
    }
    else
    {
      if ( v11 )
      {
        *(_BYTE *)(v11 + 18) = 1;
      }
      ObfReferenceObject(FileObject);
    }
    KeResetEvent(&FileObject->Event);
    v4 = 1;
  }
  else
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
  }
  LOBYTE(v32) = v4;
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  DeviceObject = RelatedDeviceObject;
  if ( FileInformationClass == FileRenameInformationBypassAccessCheck )
  {
    FileInformationClass = FileRenameInformation;
  }
  else if ( FileInformationClass == FileRenameInformationExBypassAccessCheck )
  {
    FileInformationClass = FileRenameInformationEx;
  }
  else if ( FileInformationClass == FileLinkInformationBypassAccessCheck )
  {
    FileInformationClass = FileLinkInformation;
  }
  else
  {
    if ( FileInformationClass != FileLinkInformationExBypassAccessCheck )
    {
      if ( FileInformationClass == FileCaseSensitiveInformationForceAccessCheck )
      {
        FileInformationClass = FileCaseSensitiveInformation;
        v27 = 1;
      }
      goto LABEL_13;
    }
    FileInformationClass = FileLinkInformationEx;
  }
  v5 = 1;
LABEL_13:
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, v4 ^ 1u);
  v14 = Irp;
  if ( !Irp )
  {
    IopAllocateIrpCleanup((volatile __int32 *)&FileObject->Type, 0LL);
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  Irp->Tail.Overlay.OriginalFileObject = FileObject;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  Irp->RequestorMode = 0;
  if ( v4 )
  {
    Irp->AllocationFlags |= 2u;
    p_Event = 0LL;
  }
  else
  {
    Irp->Flags = 4;
    p_Event = &Event;
  }
  Irp->UserEvent = p_Event;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v17 = v33;
  v14->UserIosb = (PIO_STATUS_BLOCK)&v30;
  CurrentStackLocation[-1].MajorFunction = 6;
  CurrentStackLocation[-1].FileObject = FileObject;
  v14->Flags |= 0x10u;
  v14->AssociatedIrp.MasterIrp = (struct _IRP *)FileInformation;
  CurrentStackLocation[-1].Parameters.Read.Length = v17;
  CurrentStackLocation[-1].Parameters.Create.Options = FileInformationClass;
  if ( v5 )
  {
    CurrentStackLocation[-1].Flags |= 1u;
  }
  else if ( v27 )
  {
    CurrentStackLocation[-1].Flags |= 1u;
  }
  IopQueueThreadIrp((__int64)v14);
  switch ( FileInformationClass )
  {
    case FileModeInformation:
      Flags = FileObject->Flags;
      if ( (Flags & 8) == 0 )
      {
        if ( (*(_DWORD *)FileInformation & 2) != 0 )
        {
          Flags |= 0x10u;
        }
        else
        {
          Flags &= ~0x10u;
        }
        FileObject->Flags = Flags;
      }
      v23 = Flags & 0xFFFFFFDF;
      v24 = Flags | 0x20;
      if ( (*(_DWORD *)FileInformation & 4) == 0 )
      {
        v24 = v23;
      }
      FileObject->Flags = v24;
      if ( (*(_DWORD *)FileInformation & 2) != 0 )
      {
        if ( (*(_DWORD *)FileInformation & 0x10) != 0 )
        {
          v25 = v24 | 4;
        }
        else
        {
          v25 = v24 & 0xFFFFFFFB;
        }
        FileObject->Flags = v25;
      }
      --v14->CurrentLocation;
      FinalStatus = 0;
      --v14->Tail.Overlay.CurrentStackLocation;
      v26 = 0;
      v14->IoStatus.Status = 0;
      v14->IoStatus.Information = 0LL;
      goto LABEL_67;
    case FileRenameInformation:
      goto LABEL_33;
    case FileRenameInformationEx:
LABEL_60:
      v20 = *(_BYTE *)FileInformation & 1;
      goto LABEL_61;
    case FileLinkInformation:
LABEL_33:
      v20 = *(_BYTE *)FileInformation;
LABEL_61:
      CurrentStackLocation[-1].Parameters.SetFile.ReplaceIfExists = v20;
      goto LABEL_62;
    case FileLinkInformationEx:
      goto LABEL_60;
    case FileMoveClusterInformation:
      CurrentStackLocation[-1].Parameters.Create.EaLength = *(_DWORD *)FileInformation;
LABEL_62:
      if ( *((_WORD *)FileInformation + 10) != 92 && !*((_QWORD *)FileInformation + 1) )
      {
        break;
      }
      FinalStatus = IopOpenLinkOrRenameTarget(&Handle, (__int64)v14, (__int64)FileInformation, FileObject);
      if ( FinalStatus >= 0 )
      {
        break;
      }
      v26 = 2;
      goto LABEL_66;
    case FileMemoryPartitionInformation:
      FinalStatus = IopSetFileMemoryPartitionInformation((__int64)FileObject, (__int64)FileInformation, v33);
      v14->IoStatus.Status = FinalStatus;
      v26 = 0;
      v14->IoStatus.Information = 0LL;
LABEL_66:
      --v14->CurrentLocation;
      --v14->Tail.Overlay.CurrentStackLocation;
LABEL_67:
      IofCompleteRequest(v14, v26);
      goto LABEL_27;
  }
  FinalStatus = IofCallDriver(DeviceObject, v14);
LABEL_27:
  if ( (_BYTE)v32 )
  {
    if ( FinalStatus == STATUS_PENDING )
    {
      if ( KeWaitForSingleObject(&FileObject->Event, Executive, 0, (FileObject->Flags & 4) != 0, 0LL) == STATUS_ALERTED )
      {
        IopCancelAlertedRequest(&FileObject->Event.Header.LockNV, v14);
      }
      FinalStatus = FileObject->FinalStatus;
    }
    IopReleaseFileObjectLock((volatile __int32 *)&FileObject->Type);
  }
  else if ( FinalStatus == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    FinalStatus = v30;
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  return FinalStatus;
}
