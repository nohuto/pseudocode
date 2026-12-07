/*
 * XREFs of NtSetEaFile
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoAllocateMdl
 *     IoCheckEaBufferValidity
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopProbeAndLockPages_1
 *     IopReferenceFileObject
 *     IopSynchronousApiServiceTail
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeResetEvent
 *     memmove
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     RtlRaiseStatus
 */

NTSTATUS NtSetEaFile(HANDLE FileHandle, PIO_STATUS_BLOCK IoStatusBlock, PVOID Buffer, ULONG Length)
{
  PIO_STATUS_BLOCK v5; // rbx
  LONG *p_LockNV; // r15
  char PreviousMode; // si
  __int64 v9; // rcx
  char *v10; // rcx
  NTSTATUS result; // eax
  struct _FILE_OBJECT *v12; // r14
  _DWORD *v13; // r12
  char v14; // di
  struct _KTHREAD *v15; // rax
  volatile __int32 *v16; // rbx
  ULONG_PTR v17; // rax
  NTSTATUS v18; // ebx
  _KEVENT *v19; // rax
  IRP *v20; // rax
  IRP *Irp; // rsi
  char v22; // di
  struct _KEVENT *v23; // rax
  struct _KTHREAD *v24; // rbx
  ULONG Flags; // eax
  ULONG v26; // r12d
  _FILE_FULL_EA_INFORMATION *Pool2; // rdi
  int v28; // eax
  PMDL Mdl; // rcx
  char v30; // bl
  char v31; // [rsp+40h] [rbp-78h] BYREF
  char v32; // [rsp+41h] [rbp-77h]
  char v33; // [rsp+42h] [rbp-76h]
  NTSTATUS v34; // [rsp+44h] [rbp-74h]
  PVOID Object; // [rsp+48h] [rbp-70h] BYREF
  ULONG ErrorOffset; // [rsp+50h] [rbp-68h] BYREF
  PVOID P; // [rsp+58h] [rbp-60h]
  PDEVICE_OBJECT DeviceObject; // [rsp+60h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+68h] [rbp-50h]
  PIRP v40; // [rsp+70h] [rbp-48h]
  unsigned int v41[6]; // [rsp+78h] [rbp-40h] BYREF

  v5 = IoStatusBlock;
  Object = 0LL;
  p_LockNV = 0LL;
  P = 0LL;
  *(_OWORD *)v41 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v32 = PreviousMode;
  if ( PreviousMode )
  {
    v9 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)IoStatusBlock < 0x7FFFFFFF0000LL )
    {
      v9 = (__int64)IoStatusBlock;
    }
    *(_DWORD *)v9 = *(_DWORD *)v9;
    if ( Length )
    {
      if ( ((unsigned __int8)Buffer & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v10 = (char *)Buffer + Length;
      if ( (unsigned __int64)v10 > 0x7FFFFFFF0000LL || v10 < Buffer )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
  }
  result = IopReferenceFileObject(FileHandle, 0x10u, PreviousMode, &Object, 0LL);
  v34 = result;
  if ( result >= 0 )
  {
    v12 = (struct _FILE_OBJECT *)Object;
    v13 = (char *)Object + 80;
    if ( (*((_DWORD *)Object + 20) & 2) != 0 )
    {
      v14 = (*((_DWORD *)Object + 20) & 4) != 0;
      v15 = KeGetCurrentThread();
      --v15->KernelApcDisable;
      v16 = (volatile __int32 *)Object;
      v17 = KeAbPreAcquire((__int64)Object + 128, 0LL);
      v31 = 0;
      if ( _InterlockedExchange(v16 + 29, 1) )
      {
        v12 = (struct _FILE_OBJECT *)Object;
        v18 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)Object, PreviousMode, v14, v17, &v31);
      }
      else
      {
        if ( v17 )
        {
          *(_BYTE *)(v17 + 18) = 1;
        }
        v12 = (struct _FILE_OBJECT *)Object;
        ObfReferenceObject(Object);
        v18 = 0;
      }
      v34 = v18;
      if ( !v31 )
      {
        v31 = 1;
        v5 = IoStatusBlock;
LABEL_23:
        if ( (*v13 & 0x4000000) == 0 )
        {
          KeResetEvent(&v12->Event);
        }
        DeviceObject = IoGetRelatedDeviceObject(v12);
        v20 = IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, 0);
        Irp = v20;
        v40 = v20;
        if ( v20 )
        {
          v20->Tail.Overlay.OriginalFileObject = v12;
          v20->Tail.Overlay.Thread = CurrentThread;
          v22 = v32;
          v20->RequestorMode = v32;
          if ( v31 )
          {
            v23 = 0LL;
          }
          else
          {
            v20->Flags = 4;
            v5 = (PIO_STATUS_BLOCK)v41;
            v23 = (struct _KEVENT *)p_LockNV;
          }
          Irp->UserEvent = v23;
          Irp->UserIosb = v5;
          Irp->Overlay.AllocationSize.QuadPart = 0LL;
          v24 = (struct _KTHREAD *)&Irp->Tail.Overlay.CurrentStackLocation[-1];
          CurrentThread = v24;
          v24->Header.Type = 8;
          v24->StackLimit = v12;
          Flags = DeviceObject->Flags;
          if ( (Flags & 4) != 0 )
          {
            ErrorOffset = 0;
            v26 = Length;
            if ( Length )
            {
              v33 = 0;
              Pool2 = (_FILE_FULL_EA_INFORMATION *)ExAllocatePool2(
                                                     POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                                                     Length,
                                                     'BSoI');
              Irp->AssociatedIrp.MasterIrp = (struct _IRP *)Pool2;
              memmove(Pool2, Buffer, Length);
              v28 = IoCheckEaBufferValidity(Pool2, Length, &ErrorOffset);
              v34 = v28;
              if ( v28 < 0 )
              {
                v33 = 1;
                IoStatusBlock->Status = v28;
                IoStatusBlock->Information = ErrorOffset;
                RtlRaiseStatus(v28);
              }
              Irp->Flags |= 0x30u;
              v22 = v32;
              v24 = CurrentThread;
            }
            else
            {
              Irp->AssociatedIrp.MasterIrp = 0LL;
            }
          }
          else
          {
            v26 = Length;
            if ( (Flags & 0x10) != 0 )
            {
              if ( Length )
              {
                Mdl = IoAllocateMdl(Buffer, Length, 0, 1u, Irp);
                if ( !Mdl )
                {
                  RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
                }
                IopProbeAndLockPages_1((unsigned __int64)Mdl, v22, 0, (__int64)DeviceObject, v24->Header.Type);
              }
            }
            else
            {
              Irp->UserBuffer = Buffer;
            }
          }
          LODWORD(v24->Header.WaitListHead.Flink) = v26;
          v30 = v31;
          result = IopSynchronousServiceTail(DeviceObject, Irp, v12, 0, v22, v31, 2u);
          if ( !v30 )
          {
            return IopSynchronousApiServiceTail(result, p_LockNV, Irp, v22, v41, IoStatusBlock);
          }
        }
        else
        {
          if ( (*v13 & 2) == 0 )
          {
            ExFreePoolWithTag(p_LockNV, 0);
          }
          IopAllocateIrpCleanup((volatile __int32 *)&v12->Type, 0LL);
          return STATUS_INSUFFICIENT_RESOURCES;
        }
        return result;
      }
    }
    else
    {
      v19 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
      p_LockNV = &v19->Header.LockNV;
      P = v19;
      if ( v19 )
      {
        KeInitializeEvent(v19, SynchronizationEvent, 0);
        v31 = 0;
        goto LABEL_23;
      }
      v18 = STATUS_INSUFFICIENT_RESOURCES;
    }
    ObfDereferenceObject(v12);
    return v18;
  }
  return result;
}
