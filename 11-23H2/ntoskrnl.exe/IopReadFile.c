/*
 * XREFs of IopReadFile
 * Callers:
 *     IopIoRingDispatchRead
 *     NtCopyFileChunk
 *     NtReadFile
 * Callees:
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     Feature_3674373433__private_IsEnabledDeviceUsage
 *     IoAllocateMdl
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopExceptionFilter
 *     IopFreeCopyObjectsFromDataBuffer
 *     IopReleaseFileObjectLock
 *     IopSetCopyInformationExtension
 *     IopSynchronousServiceTail
 *     IopUnlockAndFreeMdl
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeResetEvent
 *     KeSetEvent
 *     MmIsDriverVerifying
 *     MmProbeAndLockPages
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     RtlRaiseStatus
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

__int64 __fastcall IopReadFile(
        struct _FILE_OBJECT *Object,
        HANDLE Handle,
        __int64 RelatedDeviceObject,
        void *a4,
        struct _IO_STATUS_BLOCK *a5,
        struct _IRP *VirtualAddress,
        SIZE_T NumberOfBytes,
        __int64 a8,
        ULONG *a9,
        PVOID a10,
        struct _IO_STATUS_BLOCK *a11,
        int a12,
        PMDL *a13,
        _OWORD *a14)
{
  IRP *v16; // rdi
  char v17; // r12
  _KEVENT *v18; // rsi
  int v19; // ebx
  struct _IRP *v20; // r15
  unsigned int v21; // r15d
  __int64 v22; // rcx
  _KPROCESS *Process; // rcx
  __int16 v24; // ax
  struct _IO_STATUS_BLOCK *Status; // rcx
  __int64 v26; // rax
  bool v27; // zf
  struct _IRP *v28; // rcx
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rdx
  unsigned int v31; // ecx
  unsigned int v32; // edx
  unsigned int v33; // eax
  PDEVICE_OBJECT v34; // rbx
  PFAST_IO_DISPATCH FastIoDispatch; // r12
  ULONG v36; // ebx
  struct _KTHREAD *v37; // rax
  ULONG_PTR v38; // r9
  __int64 v39; // r9
  __int64 (__fastcall *FastIoRead)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD, _QWORD); // r12
  PDEVICE_OBJECT v41; // r13
  _DWORD *v42; // rbx
  char v43; // r13
  struct _KTHREAD *v44; // rax
  struct _KTHREAD *v45; // rcx
  unsigned __int64 v46; // rax
  IRP *Irp; // rax
  PVOID v49; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r12
  ULONG Flags; // eax
  ULONG v52; // r13d
  _QWORD *p_UserBuffer; // rdx
  struct _IRP *Pool2; // rax
  struct _MDL *Mdl; // r9
  KPROCESSOR_MODE v56; // cl
  int v57; // ecx
  struct _MDL *MdlAddress; // rcx
  _DWORD *FileObjectExtension; // rax
  unsigned __int8 v61; // [rsp+50h] [rbp-98h]
  KPROCESSOR_MODE PreviousMode; // [rsp+51h] [rbp-97h]
  _WORD v63[7]; // [rsp+52h] [rbp-96h] BYREF
  ULONG v64; // [rsp+60h] [rbp-88h]
  PDEVICE_OBJECT DeviceObject; // [rsp+68h] [rbp-80h]
  IRP *v66; // [rsp+70h] [rbp-78h]
  PVOID v67; // [rsp+78h] [rbp-70h]
  int v68; // [rsp+80h] [rbp-68h]
  __int128 v69; // [rsp+88h] [rbp-60h] BYREF
  PVOID v70[2]; // [rsp+98h] [rbp-50h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+A8h] [rbp-40h]
  __int64 v73; // [rsp+100h] [rbp+18h]

  v73 = RelatedDeviceObject;
  v16 = 0LL;
  v66 = 0LL;
  *(_DWORD *)&v63[1] = 0;
  v17 = 0;
  v18 = 0LL;
  v67 = 0LL;
  v64 = 0;
  *(_QWORD *)&v63[3] = 0LL;
  if ( a10 && (RelatedDeviceObject || Handle || Object->CompletionContext) )
  {
    v19 = -1073741811;
    v20 = VirtualAddress;
LABEL_153:
    if ( a14 )
    {
      IopFreeCopyObjectsFromDataBuffer((__int64)v20, 1, RelatedDeviceObject);
    }
    if ( v16 )
    {
      IopExceptionCleanupEx((volatile __int32 *)&Object->Type, v16, v18, 0LL, v17);
    }
    else
    {
      ObfDereferenceObject(Object);
    }
    return (unsigned int)v19;
  }
  if ( a13 && *a13 )
  {
    v21 = NumberOfBytes;
    if ( (*a13)->ByteCount < (unsigned int)NumberOfBytes )
    {
      v19 = -1073741811;
      v20 = VirtualAddress;
      goto LABEL_153;
    }
  }
  else
  {
    v21 = NumberOfBytes;
  }
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v70[1] = &Object->Flags;
  if ( (Object->Flags & 2) != 0 && a12 >= 0 )
  {
    v17 = 1;
  }
  v61 = v17;
  v68 = a12 & 0x40000000;
  HIBYTE(v63[0]) = (a12 & 0x40000000) == 0;
  RelatedDeviceObject = (__int64)IoGetRelatedDeviceObject(Object);
  DeviceObject = (PDEVICE_OBJECT)RelatedDeviceObject;
  if ( !PreviousMode || a10 )
  {
    if ( a8 )
    {
      *(_QWORD *)&v63[3] = *(_QWORD *)a8;
    }
    v20 = VirtualAddress;
    if ( a9 )
    {
      v64 = *a9;
    }
  }
  else
  {
    RelatedDeviceObject = 0x7FFFFFFF0000LL;
    v22 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a5 < 0x7FFFFFFF0000LL )
    {
      v22 = (__int64)a5;
    }
    *(_DWORD *)v22 = *(_DWORD *)v22;
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process[1].Affinity.StaticBitmap[30] )
    {
      v24 = WORD2(Process[2].Affinity.StaticBitmap[20]);
      if ( (v24 == 332 || v24 == 452) && !v17 )
      {
        Status = (struct _IO_STATUS_BLOCK *)(unsigned int)a5->Status;
        Status->Status = Status->Status;
        a5 = Status;
        v73 |= 1uLL;
      }
    }
    if ( a14 )
    {
      v20 = VirtualAddress;
    }
    else
    {
      v26 = v21;
      v27 = v21 == 0;
      v20 = VirtualAddress;
      if ( !v27 )
      {
        v28 = VirtualAddress;
        v29 = (unsigned __int64)&VirtualAddress[-1].Tail.CompletionKey + v26 + 87;
        if ( (unsigned __int64)VirtualAddress > v29 || v29 >= 0x7FFFFFFF0000LL )
        {
          ExRaiseAccessViolation();
        }
        v30 = (v29 & 0xFFFFFFFFFFFFF000uLL) + 4096;
        do
        {
          LOBYTE(v28->Type) = v28->Type;
          v28 = (struct _IRP *)(((unsigned __int64)v28 & 0xFFFFFFFFFFFFF000uLL) + 4096);
        }
        while ( v28 != (struct _IRP *)v30 );
      }
    }
    if ( Object->CompletionContext && (v73 & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      *(_DWORD *)&v63[1] = -1073741811;
      v19 = -1073741811;
      goto LABEL_153;
    }
    if ( a8 )
    {
      if ( (a8 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      *(_QWORD *)&v63[3] = *(_QWORD *)a8;
    }
    if ( a9 )
    {
      if ( (unsigned __int64)a9 < 0x7FFFFFFF0000LL )
      {
        RelatedDeviceObject = (__int64)a9;
      }
      v64 = *(_DWORD *)RelatedDeviceObject;
    }
    RelatedDeviceObject = (__int64)DeviceObject;
  }
  if ( PreviousMode && (Object->Flags & 8) != 0 )
  {
    v31 = *(unsigned __int16 *)(RelatedDeviceObject + 304);
    v32 = v31 - 1;
    if ( !(_WORD)v31 || (v33 = NumberOfBytes, (v32 & (unsigned int)NumberOfBytes) == 0) )
    {
      if ( (*(_DWORD *)(RelatedDeviceObject + 152) & (unsigned int)v20) == 0 )
      {
LABEL_58:
        if ( a8 && (_WORD)v31 && (v32 & *(_DWORD *)&v63[3]) != 0 )
        {
          v19 = -1073741811;
          goto LABEL_153;
        }
        goto LABEL_62;
      }
      v33 = NumberOfBytes;
    }
    if ( (_WORD)v31 && v33 % v31 || (*(_DWORD *)(RelatedDeviceObject + 152) & (unsigned int)v20) != 0 )
    {
LABEL_56:
      v19 = -1073741811;
      goto LABEL_153;
    }
    v32 = v31 - 1;
    goto LABEL_58;
  }
LABEL_62:
  if ( Handle )
  {
    v70[0] = 0LL;
    v19 = ObReferenceObjectByHandle(Handle, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, v70, 0LL);
    v18 = (_KEVENT *)v70[0];
    v67 = v70[0];
    *(_DWORD *)&v63[1] = v19;
    if ( v19 < 0 )
    {
      goto LABEL_153;
    }
    KeResetEvent((PRKEVENT)v70[0]);
  }
  v34 = DeviceObject;
  FastIoDispatch = DeviceObject->DriverObject->FastIoDispatch;
  if ( v61 )
  {
    v36 = Object->Flags & 4;
    v37 = KeGetCurrentThread();
    --v37->KernelApcDisable;
    v38 = KeAbPreAcquire((__int64)&Object->Lock, 0LL);
    LOBYTE(v63[0]) = 0;
    if ( _InterlockedExchange((volatile __int32 *)&Object->Busy, 1) )
    {
      v19 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&Object->Type, PreviousMode, v36 != 0, v38, v63);
    }
    else
    {
      if ( v38 )
      {
        *(_BYTE *)(v38 + 18) = 1;
      }
      ObfReferenceObject(Object);
      v19 = 0;
    }
    *(_DWORD *)&v63[1] = v19;
    if ( LOBYTE(v63[0]) )
    {
      if ( v18 )
      {
        ObfDereferenceObject(v18);
      }
      goto LABEL_152;
    }
    if ( !a8 || *(_DWORD *)&v63[3] == -2 && *(_DWORD *)&v63[5] == -1 )
    {
      *(_QWORD *)&v63[3] = Object->CurrentByteOffset.QuadPart;
    }
    if ( Object->PrivateCacheMap && !a14 )
    {
      v69 = 0LL;
      FastIoRead = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD, _QWORD))FastIoDispatch->FastIoRead;
      if ( *(int *)&v63[5] < 0 )
      {
        if ( v18 )
        {
          ObfDereferenceObject(v18);
        }
        IopReleaseFileObjectLock((volatile __int32 *)&Object->Type);
        v19 = -1073741811;
        goto LABEL_152;
      }
      v41 = DeviceObject;
      if ( (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(DeviceObject->DriverObject) )
      {
        v42 = VfFastIoSnapState();
      }
      else
      {
        v42 = 0LL;
      }
      LOBYTE(v39) = 1;
      v43 = FastIoRead(Object, &v63[3], (unsigned int)NumberOfBytes, v39, v64, v20, &v69, v41);
      if ( v42 )
      {
        VfFastIoCheckState(v42, (ULONG_PTR)FastIoRead);
      }
      if ( v43 && (!(_DWORD)v69 || (_DWORD)v69 == -2147483643 || (_DWORD)v69 == -1073741807) )
      {
        v44 = KeGetCurrentThread();
        ++v44->ReadOperationCount;
        __incgsdword(0x2EDCu);
        v45 = KeGetCurrentThread();
        v46 = DWORD2(v69);
        v45->ReadTransferCount += DWORD2(v69);
        __addgsqword(0x2EE8u, v46);
        *(_OWORD *)&a5->Status = v69;
        v17 = v61;
        if ( Handle )
        {
          if ( (Object->Flags & 0x8000000) == 0 )
          {
            KeSetEvent(v18, 0, 0);
          }
          ObfDereferenceObject(v18);
        }
        IopReleaseFileObjectLock((volatile __int32 *)&Object->Type);
        v19 = v69;
        goto LABEL_153;
      }
    }
    v34 = DeviceObject;
  }
  else if ( !a8 && (Object->Flags & 0x280) == 0 )
  {
    if ( v18 )
    {
      ObfDereferenceObject(v18);
    }
    v19 = -1073741811;
    goto LABEL_152;
  }
  if ( *(int *)&v63[5] < 0 )
  {
    if ( v18 )
    {
      ObfDereferenceObject(v18);
    }
    v17 = v61;
    if ( v61 )
    {
      IopReleaseFileObjectLock((volatile __int32 *)&Object->Type);
      v19 = -1073741811;
      goto LABEL_153;
    }
    goto LABEL_56;
  }
  if ( !a10 && (Object->Flags & 0x4000000) == 0 )
  {
    KeResetEvent(&Object->Event);
  }
  v17 = v61;
  Irp = IopAllocateIrpExReturn((__int64)v34, v34->StackSize, v61 ^ 1u);
  v16 = Irp;
  v66 = Irp;
  if ( !Irp )
  {
    if ( v18 )
    {
      ObfDereferenceObject(v18);
    }
    if ( v61 )
    {
      IopReleaseFileObjectLock((volatile __int32 *)&Object->Type);
    }
    v19 = -1073741670;
    goto LABEL_153;
  }
  Irp->Tail.Overlay.OriginalFileObject = Object;
  Irp->Tail.Overlay.Thread = CurrentThread;
  Irp->Tail.Overlay.AuxiliaryBuffer = 0LL;
  Irp->RequestorMode = PreviousMode;
  Irp->PendingReturned = 0;
  Irp->Cancel = 0;
  Irp->CancelRoutine = 0LL;
  Irp->Flags = 0;
  Irp->UserEvent = v18;
  if ( a10 )
  {
    ObfReferenceObjectWithTag(a10, 'IRoI');
    v16->Flags |= 0x200000u;
    v49 = a10;
  }
  else
  {
    Irp->Overlay.AllocationSize.QuadPart = v73;
    a11 = a5;
    v49 = a4;
  }
  v16->Overlay.AsynchronousParameters.UserApcContext = v49;
  v16->UserIosb = a11;
  CurrentStackLocation = v16->Tail.Overlay.CurrentStackLocation;
  *(_DWORD *)&CurrentStackLocation[-1].MajorFunction = 3;
  CurrentStackLocation[-1].FileObject = Object;
  v16->AssociatedIrp.MasterIrp = 0LL;
  v16->MdlAddress = 0LL;
  Flags = v34->Flags;
  if ( (Flags & 4) == 0 )
  {
    if ( (Flags & 0x10) == 0 )
    {
      v16->UserBuffer = v20;
      p_UserBuffer = &v16->UserBuffer;
      if ( a13 && (p_UserBuffer = &v16->UserBuffer, *a13) )
      {
        v16->MdlAddress = *a13;
        *a13 = 0LL;
        p_UserBuffer = &v16->UserBuffer;
        v52 = NumberOfBytes;
        if ( a10 )
        {
          v16->Overlay.AsynchronousParameters.UserApcContext = (PVOID)((unsigned __int64)v16->Overlay.AsynchronousParameters.UserApcContext | 1);
          p_UserBuffer = &v16->UserBuffer;
        }
      }
      else
      {
        v52 = NumberOfBytes;
      }
      goto LABEL_142;
    }
    v52 = NumberOfBytes;
    if ( (_DWORD)NumberOfBytes )
    {
      Mdl = IoAllocateMdl(v20, NumberOfBytes, 0, 1u, v16);
      if ( !Mdl )
      {
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
      v56 = 0;
      if ( !a14 )
      {
        v56 = PreviousMode;
      }
      MmProbeAndLockPages(Mdl, v56, IoWriteAccess);
    }
LABEL_130:
    p_UserBuffer = &v16->UserBuffer;
    goto LABEL_142;
  }
  v52 = NumberOfBytes;
  if ( !(_DWORD)NumberOfBytes )
  {
    v16->Flags |= 0x50u;
    goto LABEL_130;
  }
  if ( a14 )
  {
    v16->AssociatedIrp.MasterIrp = v20;
    v16->Flags |= 0x50u;
    p_UserBuffer = &v16->UserBuffer;
    v16->UserBuffer = v20;
  }
  else
  {
    Pool2 = (struct _IRP *)ExAllocatePool2(
                             POOL_FLAG_USE_QUOTA|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                             (unsigned int)NumberOfBytes,
                             'BSoI');
    v16->AssociatedIrp.MasterIrp = Pool2;
    if ( !Pool2 )
    {
      v19 = -1073741670;
LABEL_152:
      v17 = v61;
      goto LABEL_153;
    }
    v16->Flags |= 0x70u;
    p_UserBuffer = &v16->UserBuffer;
    v16->UserBuffer = v20;
  }
LABEL_142:
  v57 = v16->Flags | 0x100;
  v16->Flags = v57;
  if ( (Object->Flags & 8) != 0 )
  {
    v57 |= 1u;
    v16->Flags = v57;
  }
  if ( !v68 )
  {
    v16->Flags = v57 | 0x800;
  }
  if ( a14 )
  {
    v16->RequestorMode = 0;
    *p_UserBuffer = v20;
    v19 = IopSetCopyInformationExtension((__int64)v16, a14);
    if ( v19 < 0 )
    {
      if ( (unsigned int)Feature_3674373433__private_IsEnabledDeviceUsage() )
      {
        v16->AssociatedIrp.MasterIrp = 0LL;
        if ( (DeviceObject->Flags & 0x10) != 0 )
        {
          MdlAddress = v16->MdlAddress;
          if ( MdlAddress )
          {
            IopUnlockAndFreeMdl(MdlAddress);
            v16->MdlAddress = 0LL;
          }
        }
      }
      goto LABEL_152;
    }
    v34 = DeviceObject;
  }
  CurrentStackLocation[-1].Parameters.Read.Length = v52;
  CurrentStackLocation[-1].Parameters.Create.Options = v64;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = *(_QWORD *)&v63[3];
  FileObjectExtension = Object->FileObjectExtension;
  if ( FileObjectExtension && (*FileObjectExtension & 0x10) != 0 )
  {
    CurrentStackLocation[-1].Parameters.Read.Flags = a5->Information;
  }
  return (unsigned int)IopSynchronousServiceTail(v34, v16, Object, SHIBYTE(v63[0]), PreviousMode, v61, 0);
}
