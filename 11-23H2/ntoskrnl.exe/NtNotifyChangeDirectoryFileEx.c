/*
 * XREFs of NtNotifyChangeDirectoryFileEx
 * Callers:
 *     NtNotifyChangeDirectoryFile
 * Callees:
 *     ExAllocatePool2
 *     IoAllocateMdl
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopMarkApcRoutineIfAsynchronousIo32
 *     IopProbeAndLockPages_2
 *     IopReferenceFileObject
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeResetEvent
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlRaiseStatus
 */

NTSTATUS NtNotifyChangeDirectoryFileEx(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        ULONG CompletionFilter,
        BOOLEAN WatchTree,
        DIRECTORY_NOTIFY_INFORMATION_CLASS DirectoryNotifyInformationClass)
{
  struct _KEVENT *v12; // r14
  KPROCESSOR_MODE PreviousMode; // r13
  __int64 v14; // rcx
  ULONG v15; // r12d
  NTSTATUS result; // eax
  PFILE_OBJECT v17; // rbx
  ULONG *p_Flags; // rsi
  char v19; // di
  PDEVICE_OBJECT RelatedDeviceObject; // r15
  IRP *Irp; // rax
  IRP *v22; // rdi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  DIRECTORY_NOTIFY_INFORMATION_CLASS v24; // ecx
  ULONG v25; // eax
  char Flags; // al
  NTSTATUS v27; // edi
  char v28; // di
  struct _KTHREAD *v29; // rax
  PFILE_OBJECT v30; // rbx
  ULONG_PTR v31; // rax
  struct _IRP *Pool2; // rax
  PMDL Mdl; // rcx
  __int64 v34; // r8
  char v35[8]; // [rsp+40h] [rbp-58h] BYREF
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-50h] BYREF
  PVOID v37; // [rsp+50h] [rbp-48h]
  PVOID Object; // [rsp+58h] [rbp-40h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+60h] [rbp-38h]
  LARGE_INTEGER v40; // [rsp+B0h] [rbp+18h] BYREF
  PVOID v41; // [rsp+B8h] [rbp+20h]

  v41 = ApcContext;
  v40.QuadPart = (LONGLONG)ApcRoutine;
  FileObject = 0LL;
  v12 = 0LL;
  v37 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    v14 = (__int64)IoStatusBlock;
    if ( (unsigned __int64)IoStatusBlock >= 0x7FFFFFFF0000LL )
    {
      v14 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v14 = *(_DWORD *)v14;
    v15 = Length;
    if ( Length )
    {
      ProbeForWrite(Buffer, Length, 4u);
    }
    if ( (CompletionFilter & 0xFFFFF000) != 0 || !CompletionFilter )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  else
  {
    v15 = Length;
  }
  result = IopReferenceFileObject(FileHandle, 1u, PreviousMode, (PVOID *)&FileObject, 0LL);
  if ( result >= 0 )
  {
    v17 = FileObject;
    if ( FileObject->CompletionContext && (v40.QuadPart & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v27 = STATUS_INVALID_PARAMETER;
      goto LABEL_41;
    }
    if ( Event )
    {
      Object = 0LL;
      v27 = ObReferenceObjectByHandle(Event, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &Object, 0LL);
      v12 = (struct _KEVENT *)Object;
      v37 = Object;
      if ( v27 < 0 )
      {
        goto LABEL_41;
      }
      KeResetEvent((PRKEVENT)Object);
    }
    p_Flags = &v17->Flags;
    if ( (v17->Flags & 2) == 0 )
    {
      v19 = 0;
      v35[0] = 0;
      if ( PreviousMode )
      {
        IopMarkApcRoutineIfAsynchronousIo32((unsigned int **)&IoStatusBlock, (__int64 *)&v40, 0);
      }
LABEL_15:
      if ( (*p_Flags & 0x4000000) == 0 )
      {
        KeResetEvent(&v17->Event);
      }
      RelatedDeviceObject = IoGetRelatedDeviceObject(v17);
      Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, v19 ^ 1u);
      v22 = Irp;
      Object = Irp;
      if ( Irp )
      {
        Irp->Tail.Overlay.OriginalFileObject = v17;
        Irp->Tail.Overlay.Thread = CurrentThread;
        Irp->RequestorMode = PreviousMode;
        Irp->UserEvent = v12;
        Irp->UserIosb = IoStatusBlock;
        Irp->Overlay.AllocationSize = v40;
        Irp->Overlay.AsynchronousParameters.UserApcContext = v41;
        CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
        CurrentStackLocation[-1].MajorFunction = 12;
        v24 = DirectoryNotifyInformationClass;
        CurrentStackLocation[-1].MinorFunction = (DirectoryNotifyInformationClass != DirectoryNotifyInformation) + 2;
        CurrentStackLocation[-1].FileObject = v17;
        if ( !v15 )
        {
LABEL_22:
          CurrentStackLocation[-1].Parameters.Read.Length = v15;
          CurrentStackLocation[-1].Parameters.Create.Options = CompletionFilter;
          if ( CurrentStackLocation[-1].MinorFunction == 3 )
          {
            CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = v24;
          }
          CurrentStackLocation[-1].Flags = 0;
          Flags = CurrentStackLocation[-1].Flags;
          if ( WatchTree )
          {
            Flags = 1;
          }
          CurrentStackLocation[-1].Flags = Flags;
          return IopSynchronousServiceTail(RelatedDeviceObject, v22, v17, 0, PreviousMode, v35[0], 2u);
        }
        v25 = RelatedDeviceObject->Flags;
        if ( (v25 & 4) == 0 )
        {
          if ( (v25 & 0x10) != 0 )
          {
            Mdl = IoAllocateMdl(Buffer, v15, 0, 1u, v22);
            if ( !Mdl )
            {
              RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
            }
            IopProbeAndLockPages_2(
              (unsigned __int64)Mdl,
              PreviousMode,
              v34,
              (__int64)RelatedDeviceObject,
              CurrentStackLocation[-1].MajorFunction);
            v24 = DirectoryNotifyInformationClass;
            goto LABEL_22;
          }
          goto LABEL_21;
        }
        Pool2 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v15, 'BSoI');
        v22->AssociatedIrp.MasterIrp = Pool2;
        if ( Pool2 )
        {
          v22->Flags = 112;
          v24 = DirectoryNotifyInformationClass;
LABEL_21:
          v22->UserBuffer = Buffer;
          goto LABEL_22;
        }
        IopExceptionCleanupEx((volatile __int32 *)&v17->Type, v22, v12, 0LL, (v17->Flags & 2) != 0);
      }
      else
      {
        IopAllocateIrpCleanup((volatile __int32 *)&v17->Type, v12);
      }
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    v28 = (v17->Flags & 4) != 0;
    v29 = KeGetCurrentThread();
    --v29->KernelApcDisable;
    v30 = FileObject;
    v31 = KeAbPreAcquire((__int64)&FileObject->Lock, 0LL);
    v35[0] = 0;
    if ( _InterlockedExchange((volatile __int32 *)&v30->Busy, 1) )
    {
      v17 = FileObject;
      v27 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&FileObject->Type, PreviousMode, v28, v31, v35);
    }
    else
    {
      if ( v31 )
      {
        *(_BYTE *)(v31 + 18) = 1;
      }
      v17 = FileObject;
      ObfReferenceObject(FileObject);
      v27 = 0;
    }
    if ( !v35[0] )
    {
      v19 = 1;
      v35[0] = 1;
      goto LABEL_15;
    }
    if ( v12 )
    {
      ObfDereferenceObject(v12);
    }
LABEL_41:
    ObfDereferenceObject(v17);
    return v27;
  }
  return result;
}
