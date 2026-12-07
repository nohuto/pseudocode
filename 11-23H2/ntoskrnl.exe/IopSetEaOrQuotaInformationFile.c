/*
 * XREFs of IopSetEaOrQuotaInformationFile
 * Callers:
 *     NtSetQuotaInformationFile
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoAllocateMdl
 *     IoCheckQuotaBufferValidity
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

__int64 __fastcall IopSetEaOrQuotaInformationFile(void *a1, unsigned __int64 a2, void *a3, ULONG a4, char a5)
{
  struct _IO_STATUS_BLOCK *v6; // rbx
  _KEVENT *v8; // r15
  KPROCESSOR_MODE PreviousMode; // si
  __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  __int64 result; // rax
  struct _FILE_OBJECT *v13; // r14
  _DWORD *v14; // r13
  char v15; // di
  struct _KTHREAD *v16; // rax
  volatile __int32 *v17; // rbx
  ULONG_PTR v18; // rax
  unsigned int v19; // ebx
  _KEVENT *Pool2; // rax
  IRP *v21; // rax
  IRP *Irp; // rsi
  char v23; // di
  struct _KEVENT *v24; // rax
  struct _KTHREAD *v25; // rbx
  ULONG Flags; // eax
  ULONG v27; // r13d
  _FILE_QUOTA_INFORMATION *v28; // rdi
  int v29; // eax
  PMDL Mdl; // rcx
  char v31; // bl
  char v32; // [rsp+40h] [rbp-78h]
  PVOID Object; // [rsp+48h] [rbp-70h] BYREF
  ULONG ErrorOffset; // [rsp+50h] [rbp-68h] BYREF
  PVOID P; // [rsp+58h] [rbp-60h]
  PDEVICE_OBJECT DeviceObject; // [rsp+60h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+68h] [rbp-50h]
  PIRP v38; // [rsp+70h] [rbp-48h]
  unsigned int v39[6]; // [rsp+78h] [rbp-40h] BYREF

  v6 = (struct _IO_STATUS_BLOCK *)a2;
  Object = 0LL;
  v8 = 0LL;
  P = 0LL;
  *(_OWORD *)v39 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v32 = PreviousMode;
  if ( PreviousMode )
  {
    v10 = 0x7FFFFFFF0000LL;
    if ( a2 < 0x7FFFFFFF0000LL )
    {
      v10 = a2;
    }
    *(_DWORD *)v10 = *(_DWORD *)v10;
    if ( a4 )
    {
      if ( ((unsigned __int8)a3 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v11 = (unsigned __int64)a3 + a4;
      if ( v11 > 0x7FFFFFFF0000LL || v11 < (unsigned __int64)a3 )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
  }
  result = IopReferenceFileObject(a1, 2u, PreviousMode, &Object, 0LL);
  if ( (int)result >= 0 )
  {
    v13 = (struct _FILE_OBJECT *)Object;
    v14 = (char *)Object + 80;
    if ( (*((_DWORD *)Object + 20) & 2) != 0 )
    {
      v15 = (*((_DWORD *)Object + 20) & 4) != 0;
      v16 = KeGetCurrentThread();
      --v16->KernelApcDisable;
      v17 = (volatile __int32 *)Object;
      v18 = KeAbPreAcquire((__int64)Object + 128, 0LL);
      a5 = 0;
      if ( _InterlockedExchange(v17 + 29, 1) )
      {
        v13 = (struct _FILE_OBJECT *)Object;
        v19 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)Object, PreviousMode, v15, v18, &a5);
      }
      else
      {
        if ( v18 )
        {
          *(_BYTE *)(v18 + 18) = 1;
        }
        v13 = (struct _FILE_OBJECT *)Object;
        ObfReferenceObject(Object);
        v19 = 0;
      }
      if ( !a5 )
      {
        a5 = 1;
        v6 = (struct _IO_STATUS_BLOCK *)a2;
        goto LABEL_23;
      }
    }
    else
    {
      Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
      v8 = Pool2;
      P = Pool2;
      if ( Pool2 )
      {
        KeInitializeEvent(Pool2, SynchronizationEvent, 0);
        a5 = 0;
LABEL_23:
        if ( (*v14 & 0x4000000) == 0 )
        {
          KeResetEvent(&v13->Event);
        }
        DeviceObject = IoGetRelatedDeviceObject(v13);
        v21 = IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, 0);
        Irp = v21;
        v38 = v21;
        if ( !v21 )
        {
          if ( (*v14 & 2) == 0 )
          {
            ExFreePoolWithTag(v8, 0);
          }
          IopAllocateIrpCleanup((volatile __int32 *)&v13->Type, 0LL);
          return 3221225626LL;
        }
        v21->Tail.Overlay.OriginalFileObject = v13;
        v21->Tail.Overlay.Thread = CurrentThread;
        v23 = v32;
        v21->RequestorMode = v32;
        if ( a5 )
        {
          v21->AllocationFlags |= 2u;
          v24 = 0LL;
        }
        else
        {
          v21->Flags = 4;
          v6 = (struct _IO_STATUS_BLOCK *)v39;
          v24 = v8;
        }
        Irp->UserEvent = v24;
        Irp->UserIosb = v6;
        Irp->Overlay.AllocationSize.QuadPart = 0LL;
        v25 = (struct _KTHREAD *)&Irp->Tail.Overlay.CurrentStackLocation[-1];
        CurrentThread = v25;
        v25->Header.Type = 26;
        v25->StackLimit = v13;
        Flags = DeviceObject->Flags;
        if ( (Flags & 4) != 0 )
        {
          ErrorOffset = 0;
          v27 = a4;
          if ( a4 )
          {
            v28 = (_FILE_QUOTA_INFORMATION *)ExAllocatePool2(
                                               POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                                               a4,
                                               'BSoI');
            Irp->AssociatedIrp.MasterIrp = (struct _IRP *)v28;
            memmove(v28, a3, a4);
            v29 = IoCheckQuotaBufferValidity(v28, a4, &ErrorOffset);
            if ( v29 < 0 )
            {
              *(_DWORD *)a2 = v29;
              *(_QWORD *)(a2 + 8) = ErrorOffset;
              RtlRaiseStatus(v29);
            }
            Irp->Flags |= 0x30u;
            v23 = v32;
            v25 = CurrentThread;
            goto LABEL_44;
          }
          Irp->AssociatedIrp.MasterIrp = 0LL;
        }
        else
        {
          v27 = a4;
          if ( (Flags & 0x10) != 0 )
          {
            if ( a4 )
            {
              Mdl = IoAllocateMdl(a3, a4, 0, 1u, Irp);
              if ( !Mdl )
              {
                RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
              }
              IopProbeAndLockPages_1((unsigned __int64)Mdl, v32, 0, (__int64)DeviceObject, v25->Header.Type);
            }
            goto LABEL_44;
          }
        }
        Irp->UserBuffer = a3;
LABEL_44:
        LODWORD(v25->Header.WaitListHead.Flink) = v27;
        v31 = a5;
        result = IopSynchronousServiceTail(DeviceObject, Irp, v13, 0, v23, a5, 2u);
        if ( !v31 )
        {
          return IopSynchronousApiServiceTail(result, v8, Irp, v23, v39, (_OWORD *)a2);
        }
        return result;
      }
      v19 = -1073741670;
    }
    ObfDereferenceObject(v13);
    return v19;
  }
  return result;
}
