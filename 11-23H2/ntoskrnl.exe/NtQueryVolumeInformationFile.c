/*
 * XREFs of NtQueryVolumeInformationFile
 * Callers:
 *     PfpVolumeOpenAndVerify
 *     PfSnIsVolumeMounted
 *     PfSnQueryVolumeInfo
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopGetDriverPathInformation
 *     IopGetMountFlag
 *     IopIsMSRC129499Enabled
 *     IopReleaseFileObjectLock
 *     IopSynchronousApiServiceTail
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeResetEvent
 *     memmove
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     PsIsProcessAppContainer
 *     RtlRaiseStatus
 */

NTSTATUS __stdcall NtQueryVolumeInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FsInformation,
        ULONG Length,
        FS_INFORMATION_CLASS FsInformationClass)
{
  struct _KTHREAD *CurrentThread; // rdx
  KPROCESSOR_MODE PreviousMode; // r10
  __int64 v10; // rbx
  ULONG v11; // eax
  NTSTATUS result; // eax
  __int64 v13; // rcx
  _KPROCESS *Process; // rax
  __int16 v15; // ax
  bool v16; // al
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  ACCESS_MASK v20; // edx
  NTSTATUS v21; // ebx
  char *v22; // rdi
  _DWORD *v23; // rax
  _DWORD *v24; // r15
  int v25; // ebx
  int MountFlag; // ecx
  __int64 v27; // rbx
  __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // eax
  char v31; // bl
  struct _KTHREAD *v32; // rax
  ULONG_PTR v33; // rax
  _BYTE *Pool2; // r14
  NTSTATUS DriverPathInformation; // eax
  PDEVICE_OBJECT RelatedDeviceObject; // rbx
  _KEVENT *v37; // rax
  _KEVENT *v38; // r14
  IRP *Irp; // rax
  IRP *v40; // rbx
  struct _IO_STATUS_BLOCK *v41; // rax
  struct _KEVENT *v42; // rcx
  __int64 v43; // rax
  struct _IRP *v44; // rax
  __int64 v45; // rax
  unsigned __int8 v46; // si
  KPROCESSOR_MODE v47; // r14
  unsigned __int8 v48; // [rsp+40h] [rbp-78h] BYREF
  KPROCESSOR_MODE v49; // [rsp+41h] [rbp-77h]
  bool v50; // [rsp+42h] [rbp-76h]
  NTSTATUS v51; // [rsp+44h] [rbp-74h]
  PVOID P; // [rsp+48h] [rbp-70h]
  PVOID Object; // [rsp+50h] [rbp-68h] BYREF
  PVOID v54; // [rsp+58h] [rbp-60h]
  PDEVICE_OBJECT DeviceObject; // [rsp+60h] [rbp-58h]
  __int64 v56; // [rsp+68h] [rbp-50h]
  _BYTE *v57; // [rsp+70h] [rbp-48h]
  __int128 v58; // [rsp+78h] [rbp-40h] BYREF

  P = 0LL;
  CurrentThread = KeGetCurrentThread();
  v56 = (__int64)CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v49 = PreviousMode;
  if ( PreviousMode )
  {
    if ( (unsigned int)FsInformationClass >= 0x10 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    v10 = FsInformationClass;
    v11 = *((unsigned __int8 *)IopQueryFsOperationLength + (int)FsInformationClass);
    if ( !(_BYTE)v11 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    if ( Length < v11 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v13 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)IoStatusBlock < 0x7FFFFFFF0000LL )
    {
      v13 = (__int64)IoStatusBlock;
    }
    *(_DWORD *)v13 = *(_DWORD *)v13;
    Process = CurrentThread->ApcState.Process;
    v16 = 0;
    if ( Process[1].Affinity.StaticBitmap[30] )
    {
      v15 = WORD2(Process[2].Affinity.StaticBitmap[20]);
      if ( v15 == 332 || v15 == 452 )
      {
        v16 = 1;
      }
    }
    v50 = v16;
    if ( v16 )
    {
      ProbeForWrite(FsInformation, Length, 4u);
      PreviousMode = v49;
    }
    else if ( Length )
    {
      v17 = (unsigned __int64)FsInformation;
      if ( ((*((unsigned __int8 *)IopQuerySetFsAlignmentRequirement + (int)FsInformationClass) - 1) & (unsigned int)FsInformation) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v18 = (unsigned __int64)FsInformation + Length - 1;
      if ( (unsigned __int64)FsInformation > v18 || v18 >= 0x7FFFFFFF0000LL )
      {
        ExRaiseAccessViolation();
      }
      v19 = (v18 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      do
      {
        *(_BYTE *)v17 = *(_BYTE *)v17;
        v17 = (v17 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      }
      while ( v17 != v19 );
    }
  }
  else
  {
    v10 = FsInformationClass;
  }
  v20 = IopQueryFsOperationAccess[v10];
  Object = 0LL;
  v21 = ObReferenceObjectByHandle(FileHandle, v20, (POBJECT_TYPE)IoFileObjectType, PreviousMode, &Object, 0LL);
  v22 = (char *)Object;
  v54 = Object;
  if ( v21 >= 0 )
  {
    v23 = (_DWORD *)*((_QWORD *)Object + 26);
    if ( v23 )
    {
      if ( (*v23 & 4) != 0 && PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process) )
      {
        ObfDereferenceObject(Object);
        if ( IopIsMSRC129499Enabled() )
        {
          v22 = 0LL;
        }
        v54 = v22;
        v21 = STATUS_FILE_HANDLE_REVOKED;
      }
    }
  }
  if ( v21 < 0 )
  {
    return v21;
  }
  v24 = v22 + 80;
  DeviceObject = (PDEVICE_OBJECT)(v22 + 80);
  v25 = *((_DWORD *)v22 + 20);
  if ( (v25 & 0x800) != 0 )
  {
    if ( FsInformationClass != FileFsDeviceInformation )
    {
      ObfDereferenceObject(v22);
      return STATUS_INVALID_DEVICE_REQUEST;
    }
  }
  else if ( FsInformationClass != FileFsDeviceInformation )
  {
    goto LABEL_48;
  }
  if ( (*((_DWORD *)v22 + 20) & 0x800) != 0 || *(_DWORD *)(*((_QWORD *)v22 + 1) + 72LL) != 20 )
  {
    MountFlag = 0;
    v27 = *((_QWORD *)v22 + 1);
    v28 = *(_QWORD *)(v27 + 56);
    if ( v28 )
    {
      v29 = *((_QWORD *)v22 + 2);
      if ( v29 == v28 )
      {
        MountFlag = *(_WORD *)(v29 + 4) & 1;
      }
      else
      {
        MountFlag = IopGetMountFlag(*((_QWORD *)v22 + 1));
      }
    }
    if ( Length >= 8 )
    {
      *(_DWORD *)FsInformation = *(_DWORD *)(v27 + 72);
      v30 = *(_DWORD *)(v27 + 52);
      *((_DWORD *)FsInformation + 1) = v30;
      if ( MountFlag )
      {
        *((_DWORD *)FsInformation + 1) = v30 | 0x20;
      }
      IoStatusBlock->Status = 0;
      IoStatusBlock->Information = 8LL;
      v51 = 0;
      ObfDereferenceObject(v22);
      return 0;
    }
    else
    {
      ObfDereferenceObject(v22);
      return STATUS_INFO_LENGTH_MISMATCH;
    }
  }
LABEL_48:
  if ( (v25 & 2) != 0 )
  {
    v31 = (v25 & 4) != 0;
    v32 = KeGetCurrentThread();
    --v32->KernelApcDisable;
    v33 = KeAbPreAcquire((__int64)(v22 + 128), 0LL);
    v48 = 0;
    if ( _InterlockedExchange((volatile __int32 *)v22 + 29, 1) )
    {
      v21 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)v22, v49, v31, v33, &v48);
    }
    else
    {
      if ( v33 )
      {
        *(_BYTE *)(v33 + 18) = 1;
      }
      ObfReferenceObject(v22);
      v21 = 0;
    }
    if ( v48 )
    {
      goto LABEL_63;
    }
    v48 = 1;
  }
  else
  {
    v48 = 0;
  }
  if ( FsInformationClass == FileFsDriverPathInformation )
  {
    v57 = 0LL;
    Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, Length, 'BSoI');
    v57 = Pool2;
    memmove(Pool2, FsInformation, Length);
    DriverPathInformation = IopGetDriverPathInformation((__int64)v22, (__int64)Pool2, Length);
    v21 = DriverPathInformation;
    v51 = DriverPathInformation;
    if ( DriverPathInformation < 0 )
    {
      RtlRaiseStatus(DriverPathInformation);
    }
    *(_BYTE *)FsInformation = *Pool2;
    IoStatusBlock->Status = 0;
    IoStatusBlock->Information = 12LL;
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    if ( (*v24 & 2) != 0 )
    {
      IopReleaseFileObjectLock((volatile __int32 *)v22);
    }
LABEL_63:
    ObfDereferenceObject(v22);
    return v21;
  }
  if ( (*v24 & 0x4000000) == 0 )
  {
    KeResetEvent((PRKEVENT)(v22 + 152));
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject((PFILE_OBJECT)v22);
  DeviceObject = RelatedDeviceObject;
  if ( (*v24 & 2) != 0 )
  {
    v38 = 0LL;
  }
  else
  {
    v37 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
    v38 = v37;
    P = v37;
    if ( !v37 )
    {
      ObfDereferenceObject(v22);
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    KeInitializeEvent(v37, SynchronizationEvent, 0);
  }
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  v40 = Irp;
  if ( Irp )
  {
    Irp->Tail.Overlay.OriginalFileObject = (PFILE_OBJECT)v22;
    Irp->Tail.Overlay.Thread = (PETHREAD)v56;
    Irp->RequestorMode = v49;
    v58 = 0LL;
    if ( v48 )
    {
      v41 = IoStatusBlock;
      v42 = 0LL;
    }
    else
    {
      Irp->Flags = 4;
      v41 = (struct _IO_STATUS_BLOCK *)&v58;
      v42 = (struct _KEVENT *)P;
    }
    v40->UserEvent = v42;
    v40->UserIosb = v41;
    v40->Overlay.AllocationSize.QuadPart = 0LL;
    v43 = (__int64)&v40->Tail.Overlay.CurrentStackLocation[-1];
    v56 = v43;
    *(_BYTE *)v43 = 10;
    *(_QWORD *)(v43 + 48) = v22;
    v40->UserBuffer = FsInformation;
    v40->AssociatedIrp.MasterIrp = 0LL;
    v40->MdlAddress = 0LL;
    v44 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, Length, 'BSoI');
    v40->AssociatedIrp.MasterIrp = v44;
    if ( v44 )
    {
      v40->Flags |= 0x870u;
      v45 = v56;
      *(_DWORD *)(v56 + 8) = Length;
      *(_DWORD *)(v45 + 16) = FsInformationClass;
      v46 = v48;
      v47 = v49;
      result = IopSynchronousServiceTail(DeviceObject, v40, (struct _FILE_OBJECT *)v22, 1, v49, v48, 2u);
      if ( !v46 )
      {
        return IopSynchronousApiServiceTail(result, P, v40, v47, (unsigned int *)&v58, IoStatusBlock);
      }
    }
    else
    {
      IopExceptionCleanupEx((volatile __int32 *)v22, v40, 0LL, P, (*v24 & 2) != 0);
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else
  {
    if ( (*v24 & 2) == 0 )
    {
      ExFreePoolWithTag(v38, 0);
    }
    IopAllocateIrpCleanup((volatile __int32 *)v22, 0LL);
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  return result;
}
