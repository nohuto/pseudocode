/*
 * XREFs of NtUnlockFile
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoGetAttachedDevice
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopSynchronousApiServiceTail
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeResetEvent
 *     MmIsDriverVerifying
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObReferenceObjectByHandle
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

NTSTATUS __stdcall NtUnlockFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PLARGE_INTEGER ByteOffset,
        PLARGE_INTEGER Length,
        ULONG Key)
{
  KPROCESSOR_MODE PreviousMode; // r13
  NTSTATUS result; // eax
  struct _FILE_OBJECT *v10; // rbx
  __int64 v11; // rcx
  ULONG *p_Flags; // r12
  PDEVICE_OBJECT AttachedDevice; // rax
  struct _DEVICE_OBJECT *v14; // r15
  struct _DRIVER_OBJECT *DriverObject; // rcx
  PFAST_IO_DISPATCH FastIoDispatch; // rax
  __int64 (__fastcall *FastIoUnlockSingle)(struct _FILE_OBJECT *, LONGLONG *, LONGLONG *, _KPROCESS *, ULONG, __int128 *, struct _DEVICE_OBJECT *); // rsi
  _DWORD *v18; // rdi
  char v19; // r14
  unsigned __int8 v20; // r14
  char v21; // di
  struct _KTHREAD *v22; // rax
  volatile __int32 *v23; // rbx
  ULONG_PTR v24; // rax
  NTSTATUS v25; // edi
  LONG *p_LockNV; // rsi
  _KEVENT *Pool2; // rax
  IRP *Irp; // rax
  IRP *v29; // rdi
  PIO_STATUS_BLOCK v30; // rax
  struct _KEVENT *v31; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  CHAR *v33; // rax
  __int64 v34; // [rsp+40h] [rbp-88h] BYREF
  PVOID Object; // [rsp+48h] [rbp-80h] BYREF
  _KEVENT *HandleInformation; // [rsp+50h] [rbp-78h] BYREF
  LONGLONG v37; // [rsp+58h] [rbp-70h] BYREF
  LONGLONG QuadPart; // [rsp+60h] [rbp-68h] BYREF
  PVOID v39; // [rsp+68h] [rbp-60h]
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp-58h]
  __int128 v41; // [rsp+78h] [rbp-50h] BYREF
  unsigned int v42[6]; // [rsp+88h] [rbp-40h] BYREF

  QuadPart = 0LL;
  v37 = 0LL;
  HandleInformation = 0LL;
  *(_OWORD *)v42 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  Object = 0LL;
  result = ObReferenceObjectByHandle(
             FileHandle,
             0,
             (POBJECT_TYPE)IoFileObjectType,
             PreviousMode,
             &Object,
             (POBJECT_HANDLE_INFORMATION)&HandleInformation);
  v10 = (struct _FILE_OBJECT *)Object;
  v39 = Object;
  if ( result < 0 )
  {
    return result;
  }
  if ( PreviousMode )
  {
    if ( (BYTE4(HandleInformation) & 3) == 0 )
    {
      ObfDereferenceObject(Object);
      return STATUS_ACCESS_DENIED;
    }
    v11 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)IoStatusBlock < 0x7FFFFFFF0000LL )
    {
      v11 = (__int64)IoStatusBlock;
    }
    *(_DWORD *)v11 = *(_DWORD *)v11;
    if ( ((unsigned __int8)ByteOffset & 3) != 0 || (QuadPart = ByteOffset->QuadPart, ((unsigned __int8)Length & 3) != 0) )
    {
      ExRaiseDatatypeMisalignment();
    }
    v37 = Length->QuadPart;
    v10 = (struct _FILE_OBJECT *)Object;
  }
  else
  {
    QuadPart = ByteOffset->QuadPart;
    v37 = Length->QuadPart;
  }
  p_Flags = &v10->Flags;
  if ( (v10->Flags & 0x800) != 0 )
  {
    AttachedDevice = IoGetAttachedDevice(v10->DeviceObject);
  }
  else
  {
    AttachedDevice = IoGetRelatedDeviceObject(v10);
  }
  v14 = AttachedDevice;
  DriverObject = AttachedDevice->DriverObject;
  FastIoDispatch = DriverObject->FastIoDispatch;
  if ( FastIoDispatch )
  {
    FastIoUnlockSingle = (__int64 (__fastcall *)(struct _FILE_OBJECT *, LONGLONG *, LONGLONG *, _KPROCESS *, ULONG, __int128 *, struct _DEVICE_OBJECT *))FastIoDispatch->FastIoUnlockSingle;
    if ( FastIoUnlockSingle )
    {
      v41 = 0LL;
      if ( (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(DriverObject) )
      {
        v18 = VfFastIoSnapState();
      }
      else
      {
        v18 = 0LL;
      }
      v19 = FastIoUnlockSingle(v10, &QuadPart, &v37, CurrentThread->ApcState.Process, Key, &v41, v14);
      if ( v18 )
      {
        VfFastIoCheckState(v18, (ULONG_PTR)FastIoUnlockSingle);
      }
      if ( v19 )
      {
        *(_OWORD *)&IoStatusBlock->Status = v41;
        ObfDereferenceObject(v10);
        return v41;
      }
    }
  }
  if ( (*p_Flags & 2) == 0 )
  {
    Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
    p_LockNV = &Pool2->Header.LockNV;
    HandleInformation = Pool2;
    if ( Pool2 )
    {
      KeInitializeEvent(Pool2, SynchronizationEvent, 0);
      v20 = 0;
      goto LABEL_38;
    }
    v25 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_36:
    ObfDereferenceObject(v10);
    return v25;
  }
  v20 = 1;
  v21 = (*p_Flags & 4) != 0;
  v22 = KeGetCurrentThread();
  --v22->KernelApcDisable;
  v23 = (volatile __int32 *)Object;
  v24 = KeAbPreAcquire((__int64)Object + 128, 0LL);
  LOBYTE(v34) = 0;
  if ( _InterlockedExchange(v23 + 29, 1) )
  {
    v10 = (struct _FILE_OBJECT *)Object;
    v25 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)Object, PreviousMode, v21, v24, &v34);
  }
  else
  {
    if ( v24 )
    {
      *(_BYTE *)(v24 + 18) = 1;
    }
    v10 = (struct _FILE_OBJECT *)Object;
    ObfReferenceObject(Object);
    v25 = 0;
  }
  if ( (_BYTE)v34 )
  {
    goto LABEL_36;
  }
  p_LockNV = 0LL;
  HandleInformation = 0LL;
LABEL_38:
  if ( (*p_Flags & 0x4000000) == 0 )
  {
    KeResetEvent(&v10->Event);
  }
  Irp = IopAllocateIrpExReturn((__int64)v14, v14->StackSize, 0);
  v29 = Irp;
  Object = Irp;
  if ( Irp )
  {
    Irp->Tail.Overlay.OriginalFileObject = v10;
    Irp->Tail.Overlay.Thread = CurrentThread;
    Irp->RequestorMode = PreviousMode;
    if ( v20 )
    {
      v30 = IoStatusBlock;
      v31 = 0LL;
    }
    else
    {
      Irp->Flags = 4;
      v30 = (PIO_STATUS_BLOCK)v42;
      v31 = (struct _KEVENT *)p_LockNV;
    }
    v29->UserEvent = v31;
    v29->UserIosb = v30;
    v29->Overlay.AllocationSize.QuadPart = 0LL;
    CurrentStackLocation = v29->Tail.Overlay.CurrentStackLocation;
    *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 529;
    CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)v39;
    v33 = (CHAR *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, 8uLL, 'eLoI');
    *(_QWORD *)v33 = v37;
    v29->Tail.Overlay.AuxiliaryBuffer = v33;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = (ULONG_PTR)v33;
    CurrentStackLocation[-1].Parameters.Create.Options = Key;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = QuadPart;
    result = IopSynchronousServiceTail(v14, v29, (struct _FILE_OBJECT *)v39, 0, PreviousMode, v20, 2u);
    if ( !v20 )
    {
      return IopSynchronousApiServiceTail(result, p_LockNV, v29, PreviousMode, v42, IoStatusBlock);
    }
  }
  else
  {
    if ( p_LockNV )
    {
      ExFreePoolWithTag(p_LockNV, 0);
    }
    IopAllocateIrpCleanup((volatile __int32 *)&v10->Type, 0LL);
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  return result;
}
