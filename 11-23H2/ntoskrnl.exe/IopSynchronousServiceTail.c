/*
 * XREFs of IopSynchronousServiceTail
 * Callers:
 *     IopFlushBuffersFile
 *     IopQueueCopyWrite
 *     IopReadFile
 *     IopSetEaOrQuotaInformationFile
 *     IopWriteFile
 *     IopXxxControlFile
 *     NtLockFile
 *     NtNotifyChangeDirectoryFileEx
 *     NtQueryDirectoryFileEx
 *     NtQueryEaFile
 *     NtQueryQuotaInformationFile
 *     NtQueryVolumeInformationFile
 *     NtReadFileScatter
 *     NtSetEaFile
 *     NtSetVolumeInformationFile
 *     NtUnlockFile
 *     NtWriteFileGather
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IofCallDriver
 *     IofCompleteRequest
 *     IoGetBaseFileSystemDeviceObject
 *     IoGetIoPriorityHint
 *     IopCallDriverReference
 *     IopCompleteRequest
 *     IopIoRingCompleteIrp
 *     IopIrpHasExtensionType
 *     IopQueueIrpForServiceTail
 *     IopQueuePairedCopyWriteIrp
 *     IopReleaseFileObjectLock
 *     IopSetIrpPriorityHintFromFileObject
 *     IopWaitForSynchronousIoEvent
 *     IoSetActivityIdThread
 *     IoSetDiskIoAttributionFromThread
 *     KiRemoveSystemWorkPriorityKick
 *     ObDereferenceObjectDeferDelete
 *     ObfReferenceObject
 *     PsIsProcessAppContainer
 */

__int64 __fastcall IopSynchronousServiceTail(
        PDEVICE_OBJECT DeviceObject,
        PIRP Irp,
        struct _FILE_OBJECT *a3,
        char a4,
        char a5,
        unsigned __int8 a6,
        unsigned int a7)
{
  PIO_APC_ROUTINE UserApcRoutine; // rax
  KPRIORITY v10; // r13d
  ULONG Flags; // eax
  __int64 v13; // rcx
  _DWORD *FileObjectExtension; // rax
  unsigned int v15; // esi
  PFILE_OBJECT v16; // r14
  struct _KTHREAD *v17; // rax
  unsigned int v18; // eax
  struct _KTHREAD *CurrentThread; // rax
  _BYTE *FsContext; // rax
  PDEVICE_OBJECT BaseFileSystemDeviceObject; // r10
  PFAST_IO_DISPATCH FastIoDispatch; // rdx
  unsigned __int8 (__fastcall *v23)(PDEVICE_OBJECT, PIRP, _QWORD, PFILE_OBJECT, unsigned int *); // rax
  _DWORD *v24; // rcx
  ULONG v25; // eax
  int v26; // ebx
  struct _KTHREAD *v27; // rdx
  int v28; // ecx
  unsigned __int64 v29; // r8
  ULONG v30; // ebx
  PETHREAD Thread; // rcx
  _BYTE *v32; // rax
  const GUID *v33; // rbx
  int v34; // ebx
  ULONG DeviceType; // eax
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v37; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v40; // eax
  bool v41; // zf
  __int64 result; // rax
  unsigned int FinalStatus; // [rsp+38h] [rbp-41h] BYREF
  char v44; // [rsp+3Ch] [rbp-3Dh]
  int v45; // [rsp+40h] [rbp-39h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-31h] BYREF
  __int64 v47; // [rsp+50h] [rbp-29h] BYREF
  __int64 v48; // [rsp+58h] [rbp-21h] BYREF
  PIO_COMPLETION_CONTEXT CompletionContext; // [rsp+60h] [rbp-19h]
  GUID ActivityId; // [rsp+68h] [rbp-11h] BYREF

  UserApcRoutine = Irp->Overlay.AsynchronousParameters.UserApcRoutine;
  v10 = 0;
  v44 = a4;
  FileObject = a3;
  FinalStatus = 0;
  if ( ((unsigned __int8)UserApcRoutine & 1) != 0 )
  {
    Irp->AllocationFlags |= 0x10u;
    Irp->Overlay.AllocationSize.QuadPart = (unsigned __int64)UserApcRoutine & 0xFFFFFFFFFFFFFFFEuLL;
  }
  CompletionContext = a3->CompletionContext;
  Flags = Irp->Flags;
  v45 = Flags & 0x200000;
  if ( (Flags & 0x200) == 0 || !IopIrpHasExtensionType((__int64)Irp, 9u) )
  {
    IopQueueIrpForServiceTail((__int64)Irp, (__int64)a3, a6);
    if ( (Irp->Flags & 0x100) != 0 )
    {
      if ( IopIrpHasExtensionType((__int64)Irp, 9u) )
      {
        IopQueuePairedCopyWriteIrp(v13);
      }
    }
  }
  FileObjectExtension = a3->FileObjectExtension;
  if ( FileObjectExtension
    && (*FileObjectExtension & 4) != 0
    && PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process) )
  {
    FinalStatus = -1073739504;
    Irp->IoStatus.Status = STATUS_FILE_HANDLE_REVOKED;
    IofCompleteRequest(Irp, 0);
    v15 = FinalStatus;
    v16 = FileObject;
  }
  else
  {
    if ( a7 <= 1 )
    {
      if ( DeviceObject->DeviceType == 7
        || DeviceObject->DeviceType == 8
        || DeviceObject->DeviceType == 9
        || DeviceObject->DeviceType == 36 )
      {
        IoSetDiskIoAttributionFromThread((__int64)Irp, KeGetCurrentThread());
      }
      CurrentThread = KeGetCurrentThread();
      if ( a7 )
      {
        ++CurrentThread->WriteOperationCount;
        v18 = 12000;
      }
      else
      {
        ++CurrentThread->ReadOperationCount;
        v18 = 11996;
      }
    }
    else
    {
      v17 = KeGetCurrentThread();
      ++v17->OtherOperationCount;
      v18 = 12004;
    }
    __incgsdword(v18);
    v16 = FileObject;
    if ( (FileObject->Flags & 0x800000) == 0
      || a7
      || (FileObject->Vpb->Flags & 0x40) != 0
      || (FsContext = FileObject->FsContext) == 0LL
      || (FsContext[6] & 0x20) != 0
      || (IopSetIrpPriorityHintFromFileObject((__int64)FileObject, (__int64)Irp),
          IoGetIoPriorityHint(Irp) < IoPriorityNormal)
      || (BYTE12(xmmword_140D1EAD0) & 4) != 0 )
    {
      if ( !a6 )
      {
        ObfReferenceObject(FileObject);
      }
      v24 = a3->FileObjectExtension;
      if ( v24 && v24[22] )
      {
        v25 = Irp->Flags & 0xFFF1FFFF;
        Irp->Flags = v25;
        v26 = v24[22];
      }
      else
      {
        v27 = KeGetCurrentThread();
        v28 = (*((_DWORD *)&v27[1].SwapListEntry + 2) >> 9) & 7;
        v29 = v27->Process[1].Affinity.StaticBitmap[16];
        if ( v29 && v28 >= *(_DWORD *)(v29 + 1068) )
        {
          v28 = *(_DWORD *)(v29 + 1068);
        }
        if ( v28 < 2 && v27 == KeGetCurrentThread() && LODWORD(v27[1].Timer.TimerListEntry.Flink) )
        {
          v28 = 2;
        }
        v26 = v28 + 1;
        v16 = FileObject;
        v25 = Irp->Flags & 0xFFF1FFFF;
      }
      v30 = v25 | (v26 << 17);
      Irp->Flags = v30;
      if ( IoGetIoPriorityHint(Irp) < IoPriorityNormal )
      {
        if ( Irp->RequestorMode
          || (Thread = Irp->Tail.Overlay.Thread) != 0LL
          && ((Thread->MiscFlags & 0x400) != 0 || (*((_DWORD *)&Thread[1].SwapListEntry + 3) & 0x80u) != 0) )
        {
          if ( a7 )
          {
            if ( a7 == 1 )
            {
              ++IoLowPriorityWriteOperationCount;
            }
          }
          else
          {
            ++IoLowPriorityReadOperationCount;
          }
        }
        else
        {
          ++IoKernelIssuedIoBoostedCount;
          Irp->Flags = v30 & 0xFFF1FFFF | 0x60000;
        }
      }
      if ( (Irp->AllocationFlags & 0x80u) == 0
        && (v32 = (_BYTE *)*((_QWORD *)&Irp->Tail.CompletionKey + 10)) != 0LL
        && (*v32 & 2) != 0 )
      {
        ActivityId = 0LL;
        ActivityId = *(GUID *)(*((_QWORD *)&Irp->Tail.CompletionKey + 10) + 24LL);
        v33 = IoSetActivityIdThread(&ActivityId);
        v15 = IofCallDriver(DeviceObject, Irp);
        IoSetActivityIdThread(v33);
      }
      else
      {
        v15 = IofCallDriver(DeviceObject, Irp);
      }
      if ( !a6 )
      {
        ObDereferenceObjectDeferDelete(v16);
      }
      FinalStatus = v15;
    }
    else
    {
      BaseFileSystemDeviceObject = IoGetBaseFileSystemDeviceObject(FileObject);
      FastIoDispatch = BaseFileSystemDeviceObject->DriverObject->FastIoDispatch;
      if ( FastIoDispatch->SizeOfFastIoDispatch >= 0xF0
        && (v23 = *(unsigned __int8 (__fastcall **)(PDEVICE_OBJECT, PIRP, _QWORD, PFILE_OBJECT, unsigned int *))&FastIoDispatch[1].SizeOfFastIoDispatch) != 0LL
        && v23(BaseFileSystemDeviceObject, Irp, a6, FileObject, &FinalStatus) )
      {
        v15 = FinalStatus;
      }
      else
      {
        v15 = IopCallDriverReference(DeviceObject, Irp, a6, v16, 0);
        FinalStatus = v15;
      }
    }
  }
  v34 = v45;
  if ( v44 && v15 != 259 )
  {
    if ( v45 )
    {
      DeviceType = DeviceObject->DeviceType;
      if ( DeviceType == 8 || DeviceType == 20 )
      {
        v10 = 1;
      }
      IopIoRingCompleteIrp(Irp, (ULONG_PTR)v16, v10);
    }
    else
    {
      v48 = 0LL;
      v47 = 0LL;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(1uLL);
      IopCompleteRequest((char **)&Irp->Tail, (__int64)&v48, &v47, (ULONG_PTR *)&FileObject, &v47);
      if ( (_DWORD)KiIrqlFlags )
      {
        v37 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v37 <= 0xFu && CurrentIrql <= 0xFu && v37 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v40 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v41 = (v40 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v40;
          if ( v41 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
          v16 = FileObject;
        }
      }
      __writecr8(CurrentIrql);
      v34 = v45;
    }
    v15 = FinalStatus;
  }
  if ( a6 )
  {
    if ( v15 == 259 )
    {
      IopWaitForSynchronousIoEvent(Irp, a5, (v16->Flags & 4) != 0, &v16->Event.Header.LockNV);
      FinalStatus = v16->FinalStatus;
    }
    IopReleaseFileObjectLock((volatile __int32 *)&v16->Type);
    return FinalStatus;
  }
  else
  {
    if ( v34 )
    {
      return 259LL;
    }
    result = v15;
    if ( CompletionContext )
    {
      result = v15;
      if ( (v15 & 0xC0000000) == 0x80000000 )
      {
        return 259LL;
      }
    }
  }
  return result;
}
