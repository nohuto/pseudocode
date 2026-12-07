/*
 * XREFs of NtWriteFileGather
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoAllocateMdl
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopExceptionFilter
 *     IopMarkApcRoutineIfAsynchronousIo32
 *     IopReferenceFileObject
 *     IopReleaseFileObjectLock
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeResetEvent
 *     memmove
 *     MmProbeAndLockSelectedPages
 *     MmUpdateMdlTracker
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObReferenceObjectByHandle
 *     RtlRaiseStatus
 */

NTSTATUS NtWriteFileGather(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PFILE_SEGMENT_ELEMENT SegmentArray,
        ULONG Length,
        PLARGE_INTEGER ByteOffset,
        PULONG Key)
{
  PULONG v9; // r12
  PLARGE_INTEGER v10; // r13
  struct _KEVENT *v11; // r15
  KPROCESSOR_MODE PreviousMode; // r14
  NTSTATUS result; // eax
  unsigned __int8 GrantedAccess; // bl
  PFILE_OBJECT v15; // rdi
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  ULONG Flags; // edx
  unsigned __int64 DeviceType; // rcx
  __int64 v19; // r8
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r14
  _KPROCESS *Process; // rax
  __int16 v24; // ax
  bool v25; // zf
  char v26; // al
  char v27; // cl
  __int64 v28; // rdi
  ULONG v29; // r10d
  _FILE_SEGMENT_ELEMENT *Pool2; // rbx
  unsigned int v31; // edx
  ULONG v32; // r9d
  unsigned int SectorSize; // ecx
  int v34; // r14d
  ULONG *p_Flags; // rbx
  ULONG v36; // r14d
  bool v37; // r14
  struct _KTHREAD *v38; // rax
  PFILE_OBJECT v39; // rbx
  ULONG_PTR v40; // rax
  NTSTATUS v41; // ebx
  KPROCESSOR_MODE v42; // r14
  char v43; // r8
  unsigned __int8 v44; // r12
  IRP *Irp; // rax
  IRP *v46; // rsi
  PIO_STATUS_BLOCK v47; // r13
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r14
  ULONG v49; // r15d
  struct _MDL *Mdl; // rax
  unsigned __int64 v51; // rbx
  __int64 MajorFunction; // r15
  _DWORD *FileObjectExtension; // rax
  KPROCESSOR_MODE AccessMode; // [rsp+40h] [rbp-B8h]
  _BYTE v55[23]; // [rsp+41h] [rbp-B7h] BYREF
  PFILE_OBJECT FileObject; // [rsp+58h] [rbp-A0h] BYREF
  PVOID P; // [rsp+60h] [rbp-98h]
  ULONG v58; // [rsp+68h] [rbp-90h]
  ULONG *v59; // [rsp+70h] [rbp-88h]
  int v60; // [rsp+78h] [rbp-80h]
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp-78h]
  PVOID Object; // [rsp+88h] [rbp-70h] BYREF
  unsigned int v63; // [rsp+90h] [rbp-68h]
  struct _OBJECT_HANDLE_INFORMATION v64; // [rsp+98h] [rbp-60h] BYREF
  PVOID v65; // [rsp+A0h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+A8h] [rbp-50h]
  struct _KTHREAD *v67; // [rsp+B0h] [rbp-48h]
  LARGE_INTEGER v69; // [rsp+110h] [rbp+18h] BYREF
  PVOID v70; // [rsp+118h] [rbp+20h]

  v70 = ApcContext;
  v69.QuadPart = (LONGLONG)ApcRoutine;
  v9 = Key;
  v10 = ByteOffset;
  FileObject = 0LL;
  P = 0LL;
  v64 = 0LL;
  v11 = 0LL;
  v65 = 0LL;
  v58 = 0;
  *(_QWORD *)&v55[7] = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  AccessMode = PreviousMode;
  result = IopReferenceFileObject(FileHandle, 0, PreviousMode, (PVOID *)&FileObject, &v64);
  if ( result < 0 )
  {
    return result;
  }
  GrantedAccess = v64.GrantedAccess;
  LODWORD(v59) = v64.GrantedAccess;
  v15 = FileObject;
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  DeviceObject = RelatedDeviceObject;
  Flags = v15->Flags;
  if ( (Flags & 8) == 0
    || (Flags & 2) != 0
    || (RelatedDeviceObject->Flags & 4) != 0
    || ((DeviceType = RelatedDeviceObject->DeviceType, (unsigned int)DeviceType > 0x36)
     || (v19 = 0x40000100100348LL, !_bittest64(&v19, DeviceType)))
    && (_DWORD)DeviceType != 83 )
  {
    ObfDereferenceObject(v15);
    return STATUS_INVALID_PARAMETER;
  }
  v20 = (Length >> 12) + ((Length & 0xFFF) != 0);
  if ( PreviousMode )
  {
    if ( ((~(unsigned __int8)(Flags >> 5) & 4 | 2) & GrantedAccess) == 0 )
    {
      ObfDereferenceObject(v15);
      return STATUS_ACCESS_DENIED;
    }
    v60 = 0;
    v21 = (__int64)IoStatusBlock;
    v22 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)IoStatusBlock >= 0x7FFFFFFF0000LL )
    {
      v21 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v21 = *(_DWORD *)v21;
    IopMarkApcRoutineIfAsynchronousIo32((unsigned int **)&IoStatusBlock, (__int64 *)&v69, FileObject->Flags & 2);
    v67 = KeGetCurrentThread();
    Process = v67->ApcState.Process;
    if ( !Process[1].Affinity.StaticBitmap[30] )
    {
      goto LABEL_21;
    }
    v24 = WORD2(Process[2].Affinity.StaticBitmap[20]);
    if ( v24 == 332 || (v25 = v24 == 452, v26 = 0, v25) )
    {
      v26 = 1;
    }
    v55[15] = v26;
    v27 = 1;
    if ( !v26 )
    {
LABEL_21:
      v27 = 0;
    }
    v55[16] = v27;
    v28 = v20;
    if ( 8 * v20 )
    {
      if ( v27 )
      {
        if ( ((unsigned __int8)SegmentArray & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
      }
      else if ( ((unsigned __int8)SegmentArray & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)&SegmentArray[v28] > 0x7FFFFFFF0000LL || &SegmentArray[v28] < SegmentArray )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    v29 = Length;
    if ( Length )
    {
      Pool2 = (_FILE_SEGMENT_ELEMENT *)ExAllocatePool2(
                                         POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                                         8 * v20,
                                         'ASoI');
      P = Pool2;
      memmove(Pool2, SegmentArray, 8 * v20);
      SegmentArray = Pool2;
      v31 = 0;
      v63 = 0;
      while ( v31 < (unsigned int)v20 )
      {
        if ( ((__int64)SegmentArray[v31].Buffer & 0xFFFLL) != 0 )
        {
          RtlRaiseStatus(STATUS_INVALID_PARAMETER);
        }
        v63 = ++v31;
      }
      GrantedAccess = (unsigned __int8)v59;
      v29 = Length;
    }
    v15 = FileObject;
    if ( FileObject->CompletionContext && (v69.QuadPart & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      RtlRaiseStatus(STATUS_INVALID_PARAMETER);
    }
    if ( v10 )
    {
      if ( ((unsigned __int8)v10 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      *(LARGE_INTEGER *)&v55[7] = *v10;
      v15 = FileObject;
    }
    v32 = v15->Flags;
    if ( (v32 & 8) != 0 )
    {
      SectorSize = DeviceObject->SectorSize;
      if ( (_WORD)SectorSize && ((SectorSize - 1) & v29) != 0 && v29 % SectorSize )
      {
        RtlRaiseStatus(STATUS_INVALID_PARAMETER);
      }
      if ( v10
        && *(_QWORD *)&v55[7] != -1LL
        && (*(_DWORD *)&v55[7] != -2 || *(_DWORD *)&v55[11] != -1 || (v32 & 2) == 0)
        && (_WORD)SectorSize
        && ((SectorSize - 1) & *(_DWORD *)&v55[7]) != 0 )
      {
        RtlRaiseStatus(STATUS_INVALID_PARAMETER);
      }
    }
    if ( v9 )
    {
      if ( (unsigned __int64)v9 < 0x7FFFFFFF0000LL )
      {
        v22 = (__int64)v9;
      }
      v58 = *(_DWORD *)v22;
      v15 = FileObject;
    }
    PreviousMode = AccessMode;
  }
  else
  {
    if ( v10 )
    {
      *(LARGE_INTEGER *)&v55[7] = *v10;
    }
    if ( v9 )
    {
      v58 = *v9;
    }
  }
  if ( (GrantedAccess & 6) == 4 )
  {
    *(_DWORD *)&v55[7] = -1;
    *(_DWORD *)&v55[11] = -1;
  }
  if ( Event )
  {
    Object = 0LL;
    v34 = ObReferenceObjectByHandle(Event, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &Object, 0LL);
    v11 = (struct _KEVENT *)Object;
    v65 = Object;
    if ( v34 < 0 )
    {
      ObfDereferenceObject(v15);
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
      return v34;
    }
    KeResetEvent((PRKEVENT)Object);
  }
  p_Flags = &v15->Flags;
  v59 = &v15->Flags;
  v36 = v15->Flags;
  if ( (v36 & 2) != 0 )
  {
    v37 = (v15->Flags & 4) != 0;
    v38 = KeGetCurrentThread();
    --v38->KernelApcDisable;
    v39 = FileObject;
    v40 = KeAbPreAcquire((__int64)&FileObject->Lock, 0LL);
    v55[0] = 0;
    if ( _InterlockedExchange((volatile __int32 *)&v39->Busy, 1) )
    {
      v43 = v37;
      v42 = AccessMode;
      v15 = FileObject;
      v41 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&FileObject->Type, AccessMode, v43, v40, v55);
    }
    else
    {
      if ( v40 )
      {
        *(_BYTE *)(v40 + 18) = 1;
      }
      v15 = FileObject;
      ObfReferenceObject(FileObject);
      v41 = 0;
      v42 = AccessMode;
    }
    if ( v55[0] )
    {
      if ( v11 )
      {
        ObfDereferenceObject(v11);
      }
      ObfDereferenceObject(v15);
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
      return v41;
    }
    v44 = 1;
    if ( !v10 && !*(_DWORD *)&v55[7] || *(_DWORD *)&v55[7] == -2 && *(_DWORD *)&v55[11] == -1 )
    {
      *(_QWORD *)&v55[7] = v15->CurrentByteOffset.QuadPart;
    }
    p_Flags = v59;
  }
  else
  {
    if ( !v10 && (v36 & 0x280) == 0 )
    {
      if ( v11 )
      {
        ObfDereferenceObject(v11);
      }
      goto LABEL_105;
    }
    v44 = 0;
    v42 = AccessMode;
  }
  if ( *(int *)&v55[11] < 0 && (*(_DWORD *)&v55[11] != -1 || *(_DWORD *)&v55[7] != -1) )
  {
    if ( v11 )
    {
      ObfDereferenceObject(v11);
    }
    if ( v44 )
    {
      IopReleaseFileObjectLock((volatile __int32 *)&v15->Type);
    }
LABEL_105:
    ObfDereferenceObject(v15);
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( (*p_Flags & 0x4000000) == 0 )
  {
    KeResetEvent(&v15->Event);
  }
  Irp = IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, v44 ^ 1u);
  v46 = Irp;
  Object = Irp;
  if ( Irp )
  {
    Irp->Tail.Overlay.OriginalFileObject = v15;
    Irp->Tail.Overlay.Thread = CurrentThread;
    Irp->Tail.Overlay.AuxiliaryBuffer = 0LL;
    Irp->RequestorMode = v42;
    Irp->PendingReturned = 0;
    Irp->Cancel = 0;
    Irp->CancelRoutine = 0LL;
    Irp->UserEvent = v11;
    v47 = IoStatusBlock;
    Irp->UserIosb = IoStatusBlock;
    Irp->Overlay.AllocationSize = v69;
    Irp->Overlay.AsynchronousParameters.UserApcContext = v70;
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_DWORD *)&CurrentStackLocation[-1].MajorFunction = 4;
    CurrentStackLocation[-1].FileObject = v15;
    if ( (*p_Flags & 0x10) != 0 )
    {
      CurrentStackLocation[-1].Flags = 4;
    }
    Irp->AssociatedIrp.MasterIrp = 0LL;
    Irp->MdlAddress = 0LL;
    Irp->Flags = 0;
    v49 = Length;
    if ( Length )
    {
      Mdl = IoAllocateMdl(SegmentArray->Buffer, Length, 0, 1u, Irp);
      v51 = (unsigned __int64)Mdl;
      if ( !Mdl )
      {
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
      MajorFunction = CurrentStackLocation[-1].MajorFunction;
      MmProbeAndLockSelectedPages(Mdl, SegmentArray, AccessMode, IoReadAccess);
      if ( (MmTrackLockedPages & 1) != 0 )
      {
        MmUpdateMdlTracker(
          v51,
          (__int64)DeviceObject->DriverObject->MajorFunction[MajorFunction],
          (__int64)DeviceObject);
      }
      v46->UserBuffer = SegmentArray->Buffer;
      v49 = Length;
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v46->Flags |= (*v59 & 8 | 0x5000) >> 3;
    CurrentStackLocation[-1].Parameters.Read.Length = v49;
    CurrentStackLocation[-1].Parameters.Create.Options = v58;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = *(_QWORD *)&v55[7];
    FileObjectExtension = v15->FileObjectExtension;
    if ( FileObjectExtension && (*FileObjectExtension & 0x10) != 0 )
    {
      CurrentStackLocation[-1].Parameters.Read.Flags = v47->Information;
    }
    return IopSynchronousServiceTail(DeviceObject, v46, v15, 1, AccessMode, v44, 1u);
  }
  else
  {
    IopAllocateIrpCleanup((volatile __int32 *)&v15->Type, v11);
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return STATUS_INSUFFICIENT_RESOURCES;
  }
}
