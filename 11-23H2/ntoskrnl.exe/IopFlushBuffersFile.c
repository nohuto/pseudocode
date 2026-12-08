/*
 * XREFs of IopFlushBuffersFile
 * Callers:
 *     IopIoRingDispatchFlush
 *     NtFlushBuffersFileEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopExceptionFilter
 *     IopReleaseFileObjectLock
 *     IopSynchronousApiServiceTail
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeResetEvent
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall IopFlushBuffersFile(
        struct _FILE_OBJECT *Object,
        char a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        PVOID Objecta,
        struct _IO_STATUS_BLOCK *a7,
        unsigned __int64 a8)
{
  struct _FILE_OBJECT *v8; // rsi
  struct _KEVENT *v9; // r12
  char v10; // r14
  PVOID v11; // r15
  struct _IO_STATUS_BLOCK *v12; // r13
  bool v13; // dl
  unsigned __int64 v14; // rcx
  ULONG Flags; // edi
  char v16; // di
  struct _KTHREAD *v17; // rax
  ULONG_PTR v18; // rax
  unsigned int v19; // edi
  PDEVICE_OBJECT RelatedDeviceObject; // rdi
  IRP *Irp; // rax
  IRP *v22; // r14
  char v23; // dl
  unsigned __int8 v24; // cl
  struct _IO_STATUS_BLOCK *v25; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _KEVENT *Pool2; // rax
  char v29; // [rsp+40h] [rbp-58h]
  KPROCESSOR_MODE PreviousMode; // [rsp+41h] [rbp-57h]
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-48h]
  unsigned int v32[16]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v34; // [rsp+B0h] [rbp+18h] BYREF

  v8 = Object;
  *(_OWORD *)v32 = 0LL;
  v9 = 0LL;
  v10 = 0;
  LOBYTE(v34) = 0;
  if ( a3 || a4 )
  {
    goto LABEL_47;
  }
  v11 = Objecta;
  v12 = (struct _IO_STATUS_BLOCK *)a8;
  if ( Objecta )
  {
    if ( !a8 )
    {
      goto LABEL_5;
    }
LABEL_47:
    v19 = -1073741811;
    goto LABEL_34;
  }
  if ( !a8 )
  {
    goto LABEL_47;
  }
LABEL_5:
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v13 = (Object->Flags & 2) != 0 && !Objecta;
  v29 = v13;
  if ( CurrentThread->PreviousMode && !Objecta )
  {
    v14 = 0x7FFFFFFF0000LL;
    if ( a8 < 0x7FFFFFFF0000LL )
    {
      v14 = a8;
    }
    *(_DWORD *)v14 = *(_DWORD *)v14;
  }
  Flags = v8->Flags;
  if ( ((~(unsigned __int8)(Flags >> 5) & 4 | 2) & a5) == 0 )
  {
    v19 = -1073741790;
    goto LABEL_34;
  }
  if ( !v13 )
  {
    if ( v11 )
    {
LABEL_24:
      RelatedDeviceObject = IoGetRelatedDeviceObject(v8);
      Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
      v22 = Irp;
      if ( Irp )
      {
        Irp->Tail.Overlay.OriginalFileObject = v8;
        Irp->Tail.Overlay.Thread = CurrentThread;
        v23 = PreviousMode;
        Irp->RequestorMode = PreviousMode;
        Irp->Flags = 0;
        if ( v11 )
        {
          ObfReferenceObjectWithTag(v11, 'IRoI');
          v22->Flags |= 0x200000u;
          v22->Overlay.AsynchronousParameters.UserApcContext = v11;
          v25 = a7;
          v24 = v29;
          v23 = PreviousMode;
        }
        else
        {
          v24 = v29;
          if ( v29 )
          {
            Irp->UserEvent = 0LL;
            v25 = v12;
          }
          else
          {
            Irp->UserEvent = v9;
            Irp->Flags = 4;
            v25 = (struct _IO_STATUS_BLOCK *)v32;
          }
        }
        v22->UserIosb = v25;
        v22->Overlay.AllocationSize.QuadPart = 0LL;
        CurrentStackLocation = v22->Tail.Overlay.CurrentStackLocation;
        CurrentStackLocation[-1].MajorFunction = 9;
        CurrentStackLocation[-1].FileObject = v8;
        if ( (a2 & 1) != 0 )
        {
          CurrentStackLocation[-1].MinorFunction = 2;
        }
        else if ( (a2 & 2) != 0 )
        {
          CurrentStackLocation[-1].MinorFunction = 3;
        }
        else if ( (a2 & 4) != 0 )
        {
          CurrentStackLocation[-1].MinorFunction = 4;
        }
        v19 = IopSynchronousServiceTail(RelatedDeviceObject, v22, v8, 0, v23, v24, 2u);
        v8 = 0LL;
        if ( !v29 && !v11 )
        {
          v19 = IopSynchronousApiServiceTail(v19, v9, v22, PreviousMode, v32, v12);
          v9 = 0LL;
        }
      }
      else
      {
        v19 = -1073741670;
      }
      v10 = v34;
      goto LABEL_34;
    }
    Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
    v9 = Pool2;
    if ( !Pool2 )
    {
      v19 = -1073741670;
      goto LABEL_34;
    }
    KeInitializeEvent(Pool2, SynchronizationEvent, 0);
LABEL_21:
    if ( !v11 && (v8->Flags & 0x4000000) == 0 )
    {
      KeResetEvent(&v8->Event);
    }
    goto LABEL_24;
  }
  v16 = (Flags & 4) != 0;
  v17 = KeGetCurrentThread();
  --v17->KernelApcDisable;
  v18 = KeAbPreAcquire((__int64)&v8->Lock, 0LL);
  LOBYTE(v34) = 0;
  if ( _InterlockedExchange((volatile __int32 *)&v8->Busy, 1) )
  {
    v19 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&v8->Type, PreviousMode, v16, v18, &v34);
  }
  else
  {
    if ( v18 )
    {
      *(_BYTE *)(v18 + 18) = 1;
    }
    ObfReferenceObject(v8);
    v19 = 0;
  }
  if ( !(_BYTE)v34 )
  {
    LOBYTE(v34) = 1;
    goto LABEL_21;
  }
LABEL_34:
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  if ( v8 )
  {
    if ( v10 )
    {
      IopReleaseFileObjectLock((volatile __int32 *)&v8->Type);
    }
    ObfDereferenceObject(v8);
  }
  return v19;
}
