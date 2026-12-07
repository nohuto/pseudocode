/*
 * XREFs of PiDqDispatch
 * Callers:
 *     PiDaDispatch
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     IofCompleteRequest
 *     IoIs32bitProcess
 *     KeLeaveCriticalRegionThread
 *     PiDqIrpPropertySet
 *     PiDqIrpQueryCreate
 *     PiDqIrpQueryGetResult
 *     PiDqObjectManagerUnregisterQuery
 *     PiDqQueryCreate
 *     PiDqQueryGetObjectManager
 *     PiDqQueryRelease
 *     wcscmp
 */

__int64 __fastcall PiDqDispatch(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r14
  unsigned int Status; // ebx
  PFILE_OBJECT FileObject; // rcx
  UCHAR MajorFunction; // al
  PVOID *p_FsContext2; // r15
  __int64 FsContext2; // rsi
  IRP *v9; // rcx
  const wchar_t *Buffer; // rsi
  BOOLEAN v13; // al
  struct _KTHREAD *CurrentThread; // rax
  IRP *v15; // rbx
  _ERESOURCE *ObjectManager; // rbp
  struct _KTHREAD *v17; // rax
  __int64 v18; // rcx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Status = a2->IoStatus.Status;
  FileObject = CurrentStackLocation->FileObject;
  MajorFunction = CurrentStackLocation->MajorFunction;
  p_FsContext2 = &FileObject->FsContext2;
  FsContext2 = (__int64)FileObject->FsContext2;
  if ( CurrentStackLocation->MajorFunction )
  {
    switch ( MajorFunction )
    {
      case 0xEu:
        if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 4653056 )
        {
          return (unsigned int)PiDqIrpQueryCreate(a2);
        }
        else if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 4653063
               || CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 4653064 )
        {
          return (unsigned int)PiDqIrpQueryGetResult((__int64)a2);
        }
        else
        {
          v9 = a2;
          if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 4653068 )
          {
            Status = -1073741637;
            a2->IoStatus.Status = STATUS_NOT_SUPPORTED;
            goto LABEL_8;
          }
          return (unsigned int)PiDqIrpPropertySet(a2);
        }
      case 2u:
        if ( FsContext2 )
        {
          PiDqQueryRelease(FileObject->FsContext2);
          CurrentStackLocation->FileObject->FsContext2 = 0LL;
        }
        break;
      case 0x12u:
        if ( FsContext2 )
        {
          CurrentThread = KeGetCurrentThread();
          v15 = 0LL;
          ObjectManager = 0LL;
          --CurrentThread->KernelApcDisable;
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(FsContext2 + 64), 0);
          if ( (*(_DWORD *)(FsContext2 + 216) & 4) != 0 )
          {
            ObjectManager = PiDqQueryGetObjectManager(FsContext2);
          }
          ExReleasePushLockEx((_QWORD *)(FsContext2 + 64), 0LL);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          if ( ObjectManager )
          {
            PiDqObjectManagerUnregisterQuery((__int64)ObjectManager, (__int64 *)FsContext2);
          }
          v17 = KeGetCurrentThread();
          --v17->KernelApcDisable;
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(FsContext2 + 64), 0);
          v18 = *(_QWORD *)(FsContext2 + 176);
          *(_DWORD *)(FsContext2 + 216) |= 8u;
          if ( v18 && _InterlockedExchange64((volatile __int64 *)(v18 + 104), 0LL) )
          {
            v15 = *(IRP **)(FsContext2 + 176);
            *(_QWORD *)(FsContext2 + 176) = 0LL;
          }
          ExReleasePushLockEx((_QWORD *)(FsContext2 + 64), 0LL);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          if ( v15 )
          {
            v15->IoStatus.Information = 0LL;
            v15->IoStatus.Status = STATUS_CANCELLED;
            IofCompleteRequest(v15, 0);
          }
        }
        break;
      default:
        return Status;
    }
    Status = 0;
    a2->IoStatus.Status = 0;
  }
  else
  {
    Buffer = FileObject->FileName.Buffer;
    Status = 0;
    if ( !wcscmp(L"\\Dev\\Query", Buffer) )
    {
      v13 = IoIs32bitProcess(a2);
      Status = PiDqQueryCreate(v13 == 0, p_FsContext2);
    }
    else if ( !wcscmp(L"\\Dev\\NoState", Buffer) )
    {
      *p_FsContext2 = 0LL;
    }
    else
    {
      Status = -1073741811;
    }
    a2->IoStatus.Status = Status;
  }
  v9 = a2;
LABEL_8:
  IofCompleteRequest(v9, 0);
  return Status;
}
