/*
 * XREFs of NtReadFileScatter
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
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObReferenceObjectByHandle
 *     RtlRaiseStatus
 */

NTSTATUS NtReadFileScatter(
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
  PLARGE_INTEGER v9; // r12
  int v10; // r13d
  struct _KEVENT *v11; // r15
  KPROCESSOR_MODE PreviousMode; // si
  NTSTATUS result; // eax
  struct _FILE_OBJECT *v14; // rbx
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  PDEVICE_OBJECT v16; // r14
  unsigned __int64 DeviceType; // rcx
  __int64 v18; // rdx
  ULONG v19; // edi
  __int64 v20; // r13
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rbx
  unsigned int SectorSize; // ecx
  _KPROCESS *Process; // rcx
  char v26; // cl
  __int64 v27; // rbx
  _FILE_SEGMENT_ELEMENT *Pool2; // rdi
  unsigned int v29; // edx
  __int16 v30; // ax
  bool v31; // zf
  char v32; // al
  int v33; // esi
  ULONG *p_Flags; // r14
  ULONG Flags; // esi
  unsigned __int8 v36; // r12
  IRP *Irp; // rax
  IRP *v38; // rsi
  PIO_STATUS_BLOCK v39; // r13
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r15
  struct _MDL *Mdl; // rax
  PFILE_SEGMENT_ELEMENT v42; // r14
  _DWORD *FileObjectExtension; // rax
  char v44; // si
  struct _KTHREAD *v45; // rax
  __int64 v46; // rbx
  ULONG_PTR v47; // rax
  NTSTATUS v48; // edi
  KPROCESSOR_MODE AccessMode; // [rsp+40h] [rbp-98h]
  _BYTE v50[15]; // [rsp+41h] [rbp-97h] BYREF
  PVOID P; // [rsp+50h] [rbp-88h]
  LONGLONG QuadPart; // [rsp+58h] [rbp-80h]
  ULONG v53; // [rsp+60h] [rbp-78h]
  int v54; // [rsp+64h] [rbp-74h]
  PVOID Object; // [rsp+68h] [rbp-70h] BYREF
  unsigned int v56; // [rsp+70h] [rbp-68h]
  PVOID v57; // [rsp+78h] [rbp-60h]
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+88h] [rbp-50h]
  ULONG *v60; // [rsp+90h] [rbp-48h]
  struct _KTHREAD *v61; // [rsp+98h] [rbp-40h]
  LARGE_INTEGER v63; // [rsp+F0h] [rbp+18h] BYREF
  PVOID v64; // [rsp+F8h] [rbp+20h]

  v64 = ApcContext;
  v63.QuadPart = (LONGLONG)ApcRoutine;
  v9 = ByteOffset;
  v10 = 0;
  *(_QWORD *)&v50[7] = 0LL;
  P = 0LL;
  v11 = 0LL;
  v57 = 0LL;
  v53 = 0;
  QuadPart = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  AccessMode = PreviousMode;
  result = IopReferenceFileObject(FileHandle, 1u, PreviousMode, (PVOID *)&v50[7], 0LL);
  if ( result < 0 )
  {
    return result;
  }
  v14 = *(struct _FILE_OBJECT **)&v50[7];
  RelatedDeviceObject = IoGetRelatedDeviceObject(*(PFILE_OBJECT *)&v50[7]);
  v16 = RelatedDeviceObject;
  DeviceObject = RelatedDeviceObject;
  if ( (v14->Flags & 0xA) != 8
    || (RelatedDeviceObject->Flags & 4) != 0
    || ((DeviceType = RelatedDeviceObject->DeviceType, (unsigned int)DeviceType > 0x36)
     || (v18 = 0x40000100100348LL, !_bittest64(&v18, DeviceType)))
    && (_DWORD)DeviceType != 83 )
  {
    ObfDereferenceObject(v14);
    return STATUS_INVALID_PARAMETER;
  }
  v19 = Length;
  LOBYTE(v10) = (Length & 0xFFF) != 0;
  v20 = (Length >> 12) + v10;
  if ( PreviousMode )
  {
    v54 = 0;
    v21 = (__int64)IoStatusBlock;
    v22 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)IoStatusBlock >= 0x7FFFFFFF0000LL )
    {
      v21 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v21 = *(_DWORD *)v21;
    v23 = *(_QWORD *)&v50[7];
    IopMarkApcRoutineIfAsynchronousIo32(
      (unsigned int **)&IoStatusBlock,
      (__int64 *)&v63,
      *(_BYTE *)(*(_QWORD *)&v50[7] + 80LL) & 2);
    if ( *(_QWORD *)(v23 + 176) && (v63.QuadPart & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      goto LABEL_42;
    }
    if ( v9 )
    {
      if ( ((unsigned __int8)v9 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      QuadPart = v9->QuadPart;
      v23 = *(_QWORD *)&v50[7];
    }
    if ( (*(_DWORD *)(v23 + 80) & 8) != 0 )
    {
      if ( (SectorSize = v16->SectorSize, (_WORD)SectorSize) && ((SectorSize - 1) & v19) != 0 && v19 % SectorSize
        || v9 && (_WORD)SectorSize && ((SectorSize - 1) & (unsigned int)QuadPart) != 0 )
      {
LABEL_42:
        ObfDereferenceObject((PVOID)v23);
        return STATUS_INVALID_PARAMETER;
      }
    }
    v61 = KeGetCurrentThread();
    Process = v61->ApcState.Process;
    if ( !Process[1].Affinity.StaticBitmap[30] )
    {
      goto LABEL_24;
    }
    v30 = WORD2(Process[2].Affinity.StaticBitmap[20]);
    if ( v30 == 332 || (v31 = v30 == 452, v32 = 0, v31) )
    {
      v32 = 1;
    }
    v50[1] = v32;
    v26 = 1;
    if ( !v32 )
    {
LABEL_24:
      v26 = 0;
    }
    v50[2] = v26;
    v27 = v20;
    if ( 8 * v20 )
    {
      if ( v26 )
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
      if ( (unsigned __int64)&SegmentArray[v27] > 0x7FFFFFFF0000LL || &SegmentArray[v27] < SegmentArray )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    if ( v19 )
    {
      Pool2 = (_FILE_SEGMENT_ELEMENT *)ExAllocatePool2(
                                         POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                                         8 * v20,
                                         'ASoI');
      P = Pool2;
      memmove(Pool2, SegmentArray, 8 * v20);
      SegmentArray = Pool2;
      v29 = 0;
      v56 = 0;
      while ( v29 < (unsigned int)v20 )
      {
        if ( ((__int64)SegmentArray[v29].Buffer & 0xFFFLL) != 0 )
        {
          RtlRaiseStatus(STATUS_INVALID_PARAMETER);
        }
        v56 = ++v29;
      }
    }
    else
    {
      Pool2 = (_FILE_SEGMENT_ELEMENT *)P;
    }
    if ( Key )
    {
      if ( (unsigned __int64)Key < 0x7FFFFFFF0000LL )
      {
        v22 = (__int64)Key;
      }
      v53 = *(_DWORD *)v22;
      Pool2 = (_FILE_SEGMENT_ELEMENT *)P;
    }
    v14 = *(struct _FILE_OBJECT **)&v50[7];
    PreviousMode = AccessMode;
  }
  else
  {
    if ( v9 )
    {
      QuadPart = v9->QuadPart;
    }
    Pool2 = (_FILE_SEGMENT_ELEMENT *)P;
    if ( Key )
    {
      v53 = *Key;
    }
  }
  if ( Event )
  {
    Object = 0LL;
    v33 = ObReferenceObjectByHandle(Event, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &Object, 0LL);
    v11 = (struct _KEVENT *)Object;
    v57 = Object;
    if ( v33 < 0 )
    {
      ObfDereferenceObject(v14);
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      return v33;
    }
    KeResetEvent((PRKEVENT)Object);
  }
  p_Flags = &v14->Flags;
  v60 = &v14->Flags;
  Flags = v14->Flags;
  if ( (Flags & 2) != 0 )
  {
    v44 = (v14->Flags & 4) != 0;
    v45 = KeGetCurrentThread();
    --v45->KernelApcDisable;
    v46 = *(_QWORD *)&v50[7];
    v47 = KeAbPreAcquire(*(_QWORD *)&v50[7] + 128LL, 0LL);
    v50[0] = 0;
    if ( _InterlockedExchange((volatile __int32 *)(v46 + 116), 1) )
    {
      v14 = *(struct _FILE_OBJECT **)&v50[7];
      v48 = IopWaitAndAcquireFileObjectLock(*(volatile signed __int32 **)&v50[7], AccessMode, v44, v47, v50);
    }
    else
    {
      if ( v47 )
      {
        *(_BYTE *)(v47 + 18) = 1;
      }
      v14 = *(struct _FILE_OBJECT **)&v50[7];
      ObfReferenceObject(*(PVOID *)&v50[7]);
      v48 = 0;
    }
    if ( v50[0] )
    {
      if ( v11 )
      {
        ObfDereferenceObject(v11);
      }
      ObfDereferenceObject(v14);
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
      return v48;
    }
    if ( !v9 || QuadPart == -2 )
    {
      QuadPart = v14->CurrentByteOffset.QuadPart;
    }
    v36 = 1;
    Pool2 = (_FILE_SEGMENT_ELEMENT *)P;
  }
  else
  {
    if ( !v9 && (Flags & 0x280) == 0 )
    {
      if ( v11 )
      {
        ObfDereferenceObject(v11);
      }
LABEL_107:
      ObfDereferenceObject(v14);
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      return STATUS_INVALID_PARAMETER;
    }
    v36 = 0;
  }
  if ( QuadPart < 0 )
  {
    if ( v11 )
    {
      ObfDereferenceObject(v11);
    }
    if ( v36 )
    {
      IopReleaseFileObjectLock((volatile __int32 *)&v14->Type);
    }
    goto LABEL_107;
  }
  if ( (*p_Flags & 0x4000000) == 0 )
  {
    KeResetEvent(&v14->Event);
  }
  Irp = IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, v36 ^ 1u);
  v38 = Irp;
  Object = Irp;
  if ( Irp )
  {
    Irp->Tail.Overlay.OriginalFileObject = v14;
    Irp->Tail.Overlay.Thread = CurrentThread;
    Irp->Tail.Overlay.AuxiliaryBuffer = 0LL;
    Irp->RequestorMode = AccessMode;
    Irp->PendingReturned = 0;
    Irp->Cancel = 0;
    Irp->CancelRoutine = 0LL;
    Irp->UserEvent = v11;
    v39 = IoStatusBlock;
    Irp->UserIosb = IoStatusBlock;
    Irp->Overlay.AllocationSize = v63;
    Irp->Overlay.AsynchronousParameters.UserApcContext = v64;
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_DWORD *)&CurrentStackLocation[-1].MajorFunction = 3;
    CurrentStackLocation[-1].FileObject = v14;
    Irp->AssociatedIrp.MasterIrp = 0LL;
    Irp->MdlAddress = 0LL;
    Irp->Flags = 0;
    if ( Length )
    {
      Mdl = IoAllocateMdl(SegmentArray->Buffer, Length, 0, 1u, Irp);
      if ( !Mdl )
      {
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
      v42 = SegmentArray;
      MmProbeAndLockSelectedPages(Mdl, SegmentArray, AccessMode, IoWriteAccess);
      v38->UserBuffer = v42->Buffer;
      p_Flags = v60;
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    v38->Flags |= (*p_Flags & 8 | 0x4800) >> 3;
    CurrentStackLocation[-1].Parameters.Read.Length = Length;
    CurrentStackLocation[-1].Parameters.Create.Options = v53;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = QuadPart;
    FileObjectExtension = v14->FileObjectExtension;
    if ( FileObjectExtension && (*FileObjectExtension & 0x10) != 0 )
    {
      CurrentStackLocation[-1].Parameters.Read.Flags = v39->Information;
    }
    return IopSynchronousServiceTail(DeviceObject, v38, v14, 1, AccessMode, v36, 0);
  }
  else
  {
    IopAllocateIrpCleanup((volatile __int32 *)&v14->Type, v11);
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    return STATUS_INSUFFICIENT_RESOURCES;
  }
}
