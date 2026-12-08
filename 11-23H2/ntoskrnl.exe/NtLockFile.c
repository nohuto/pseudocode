/*
 * XREFs of NtLockFile
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExRaiseDatatypeMisalignment
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopDecrementCompletionContextUsageCount
 *     IopExceptionCleanupEx
 *     IopIncrementCompletionContextUsageCountAndReadData
 *     IopMarkApcRoutineIfAsynchronousIo32
 *     IopReferenceFileObject
 *     IopSetLockOperationProcess
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     IoSetIoCompletionEx2
 *     KeAbPreAcquire
 *     KeResetEvent
 *     KeSetEvent
 *     MmIsDriverVerifying
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObReferenceObjectByHandle
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

NTSTATUS __stdcall NtLockFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PLARGE_INTEGER ByteOffset,
        PLARGE_INTEGER Length,
        ULONG Key,
        BOOLEAN FailImmediately,
        BOOLEAN ExclusiveLock)
{
  PLARGE_INTEGER v11; // r14
  PLARGE_INTEGER v12; // r15
  _KEVENT *v13; // rsi
  KPROCESSOR_MODE PreviousMode; // r12
  NTSTATUS result; // eax
  __int64 v16; // rcx
  _BYTE *v17; // rax
  struct _FILE_OBJECT *v18; // rbx
  PDEVICE_OBJECT RelatedDeviceObject; // r13
  struct _DRIVER_OBJECT *DriverObject; // rcx
  PFAST_IO_DISPATCH FastIoDispatch; // rdx
  __int64 (__fastcall *FastIoLock)(struct _FILE_OBJECT *, LONGLONG *, LONGLONG *, _KPROCESS *, ULONG, int, BOOLEAN, __int128 *, PDEVICE_OBJECT); // r15
  _DWORD *v23; // r14
  char v24; // r12
  PIO_STATUS_BLOCK v25; // rcx
  NTSTATUS v26; // eax
  __int64 v27; // rsi
  int v28; // eax
  int v29; // edx
  ULONG *p_Flags; // r12
  char v31; // r14
  struct _KTHREAD *v32; // rax
  volatile __int32 *v33; // rbx
  ULONG_PTR v34; // rax
  NTSTATUS v35; // r14d
  unsigned __int8 v36; // r15
  IRP *v37; // rax
  IRP *v38; // r14
  char v39; // r12
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  char v41; // al
  CHAR *Pool2; // rax
  int HandleInformation; // [rsp+28h] [rbp-B0h]
  char v44[8]; // [rsp+50h] [rbp-88h] BYREF
  PVOID Object; // [rsp+58h] [rbp-80h] BYREF
  __int128 v46; // [rsp+60h] [rbp-78h] BYREF
  LONGLONG QuadPart; // [rsp+70h] [rbp-68h] BYREF
  LONGLONG v48; // [rsp+78h] [rbp-60h] BYREF
  PIRP Irp; // [rsp+80h] [rbp-58h] BYREF
  PVOID v50; // [rsp+88h] [rbp-50h]
  struct _OBJECT_HANDLE_INFORMATION v51; // [rsp+90h] [rbp-48h] BYREF
  PVOID v52; // [rsp+98h] [rbp-40h] BYREF
  __int64 v53; // [rsp+A0h] [rbp-38h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+A8h] [rbp-30h]
  LARGE_INTEGER v55; // [rsp+F0h] [rbp+18h] BYREF
  PVOID v56; // [rsp+F8h] [rbp+20h]

  v56 = ApcContext;
  v55.QuadPart = (LONGLONG)ApcRoutine;
  v11 = Length;
  v12 = ByteOffset;
  Object = 0LL;
  v13 = 0LL;
  v50 = 0LL;
  QuadPart = 0LL;
  v48 = 0LL;
  v51 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v44[1] = PreviousMode;
  result = IopReferenceFileObject(FileHandle, 0, PreviousMode, &Object, &v51);
  if ( result >= 0 )
  {
    if ( PreviousMode )
    {
      if ( (v51.GrantedAccess & 3) == 0 )
      {
        ObfDereferenceObject(Object);
        return STATUS_ACCESS_DENIED;
      }
      v16 = (__int64)IoStatusBlock;
      if ( (unsigned __int64)IoStatusBlock >= 0x7FFFFFFF0000LL )
      {
        v16 = 0x7FFFFFFF0000LL;
      }
      *(_DWORD *)v16 = *(_DWORD *)v16;
      IopMarkApcRoutineIfAsynchronousIo32((unsigned int **)&IoStatusBlock, (__int64 *)&v55, *((_BYTE *)Object + 80) & 2);
      if ( ((unsigned __int8)v12 & 3) != 0 || (QuadPart = v12->QuadPart, ((unsigned __int8)v11 & 3) != 0) )
      {
        ExRaiseDatatypeMisalignment();
      }
      v48 = v11->QuadPart;
      v17 = Object;
      if ( *((_QWORD *)Object + 22) && (v55.QuadPart & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        ObfDereferenceObject(Object);
        return STATUS_INVALID_PARAMETER;
      }
    }
    else
    {
      QuadPart = v12->QuadPart;
      v48 = v11->QuadPart;
      v17 = Object;
    }
    v17[72] = 1;
    v18 = (struct _FILE_OBJECT *)Object;
    result = IopSetLockOperationProcess(
               (struct _FILE_OBJECT *)Object,
               (__int64)KeGetCurrentThread()->ApcState.Process,
               0);
    if ( result >= 0 )
    {
      if ( Event )
      {
        v52 = 0LL;
        v26 = ObReferenceObjectByHandle(Event, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &v52, 0LL);
        v13 = (_KEVENT *)v52;
        v50 = v52;
        if ( v26 >= 0 )
        {
          KeResetEvent((PRKEVENT)v52);
        }
      }
      RelatedDeviceObject = IoGetRelatedDeviceObject(v18);
      DriverObject = RelatedDeviceObject->DriverObject;
      FastIoDispatch = DriverObject->FastIoDispatch;
      if ( FastIoDispatch )
      {
        FastIoLock = (__int64 (__fastcall *)(struct _FILE_OBJECT *, LONGLONG *, LONGLONG *, _KPROCESS *, ULONG, int, BOOLEAN, __int128 *, PDEVICE_OBJECT))FastIoDispatch->FastIoLock;
        if ( FastIoLock )
        {
          v46 = 0LL;
          if ( (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(DriverObject) )
          {
            v23 = VfFastIoSnapState();
          }
          else
          {
            v23 = 0LL;
          }
          LOBYTE(HandleInformation) = FailImmediately;
          v24 = FastIoLock(
                  v18,
                  &QuadPart,
                  &v48,
                  CurrentThread->ApcState.Process,
                  Key,
                  HandleInformation,
                  ExclusiveLock,
                  &v46,
                  RelatedDeviceObject);
          if ( v23 )
          {
            VfFastIoCheckState(v23, (ULONG_PTR)FastIoLock);
          }
          if ( v24 )
          {
            if ( (v55.LowPart & 1) != 0 )
            {
              v25 = IoStatusBlock;
              HIDWORD(IoStatusBlock->Pointer) = DWORD2(v46);
              v25->Status = v46;
            }
            else
            {
              *(_OWORD *)&IoStatusBlock->Status = v46;
            }
            if ( v13 )
            {
              if ( (v18->Flags & 0x8000000) == 0 )
              {
                KeSetEvent(v13, 0, 0);
              }
              ObfDereferenceObject(v13);
            }
            if ( v18->CompletionContext )
            {
              v27 = (__int64)v56;
              if ( v56 )
              {
                if ( (v18->Flags & 0x2000000) == 0 )
                {
                  v53 = 0LL;
                  Irp = 0LL;
                  v44[0] = 0;
                  IopIncrementCompletionContextUsageCountAndReadData((ULONG_PTR)v18, v44, &v53, &Irp);
                  if ( v53 )
                  {
                    v28 = IoSetIoCompletionEx2(v53, (__int64)Irp, v27, v46, *((__int64 *)&v46 + 1), 1, 0LL);
                    v29 = v46;
                    if ( v28 < 0 )
                    {
                      v29 = -1073741670;
                    }
                    LODWORD(v46) = v29;
                  }
                  if ( v44[0] )
                  {
                    IopDecrementCompletionContextUsageCount((ULONG_PTR)v18);
                  }
                }
              }
            }
            ObfDereferenceObject(v18);
            return v46;
          }
        }
      }
      p_Flags = &v18->Flags;
      if ( (v18->Flags & 2) != 0 )
      {
        v31 = (v18->Flags & 4) != 0;
        v32 = KeGetCurrentThread();
        --v32->KernelApcDisable;
        v33 = (volatile __int32 *)Object;
        v34 = KeAbPreAcquire((__int64)Object + 128, 0LL);
        v44[0] = 0;
        if ( _InterlockedExchange(v33 + 29, 1) )
        {
          v18 = (struct _FILE_OBJECT *)Object;
          v35 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)Object, v44[1], v31, v34, v44);
        }
        else
        {
          if ( v34 )
          {
            *(_BYTE *)(v34 + 18) = 1;
          }
          v18 = (struct _FILE_OBJECT *)Object;
          ObfReferenceObject(Object);
          v35 = 0;
        }
        if ( v44[0] )
        {
          if ( v13 )
          {
            ObfDereferenceObject(v13);
          }
          ObfDereferenceObject(v18);
          return v35;
        }
        v36 = 1;
      }
      else
      {
        v36 = 0;
      }
      if ( (*p_Flags & 0x4000000) == 0 )
      {
        KeResetEvent(&v18->Event);
      }
      v37 = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, v36 ^ 1u);
      v38 = v37;
      Irp = v37;
      if ( v37 )
      {
        v37->Tail.Overlay.OriginalFileObject = v18;
        v37->Tail.Overlay.Thread = CurrentThread;
        v39 = v44[1];
        v37->RequestorMode = v44[1];
        v37->UserEvent = v13;
        v37->UserIosb = IoStatusBlock;
        v37->Overlay.AllocationSize = v55;
        v37->Overlay.AsynchronousParameters.UserApcContext = v56;
        CurrentStackLocation = v37->Tail.Overlay.CurrentStackLocation;
        *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 273;
        CurrentStackLocation[-1].FileObject = v18;
        CurrentStackLocation[-1].Flags = 0;
        v41 = 0;
        if ( FailImmediately )
        {
          CurrentStackLocation[-1].Flags = 1;
          v41 = 1;
        }
        if ( ExclusiveLock )
        {
          CurrentStackLocation[-1].Flags = v41 | 2;
        }
        CurrentStackLocation[-1].Parameters.Create.Options = Key;
        CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = QuadPart;
        Pool2 = (CHAR *)ExAllocatePool2(
                          POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                          8uLL,
                          'eLoI');
        *(_QWORD *)Pool2 = v48;
        v38->Tail.Overlay.AuxiliaryBuffer = Pool2;
        CurrentStackLocation[-1].Parameters.WMI.ProviderId = (ULONG_PTR)Pool2;
        return IopSynchronousServiceTail(RelatedDeviceObject, v38, v18, 0, v39, v36, 2u);
      }
      else
      {
        IopAllocateIrpCleanup((volatile __int32 *)&v18->Type, v13);
        return STATUS_INSUFFICIENT_RESOURCES;
      }
    }
  }
  return result;
}
