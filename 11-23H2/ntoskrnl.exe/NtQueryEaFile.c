/*
 * XREFs of NtQueryEaFile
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
 *     ProbeForWrite
 *     RtlRaiseStatus
 */

NTSTATUS NtQueryEaFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        BOOLEAN ReturnSingleEntry,
        PVOID EaList,
        ULONG EaListLength,
        PULONG EaIndex,
        BOOLEAN RestartScan)
{
  _KEVENT *v11; // r12
  KPROCESSOR_MODE PreviousMode; // r13
  __int64 v13; // rcx
  char *v14; // rax
  UNICODE_STRING *v15; // rbx
  UNICODE_STRING *v16; // rdi
  signed int v17; // ecx
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rax
  NTSTATUS result; // eax
  signed int v22; // edi
  NTSTATUS v23; // edi
  char v24; // r15
  struct _FILE_OBJECT *v25; // r14
  _DWORD *v26; // r13
  char v27; // di
  struct _KTHREAD *v28; // rax
  volatile __int32 *v29; // rbx
  ULONG_PTR v30; // r9
  NTSTATUS v31; // ebx
  IRP *v32; // rax
  IRP *Irp; // rdi
  ULONG *p_Flags; // r12
  struct _IO_STATUS_BLOCK *v35; // rax
  struct _KEVENT *v36; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r15
  struct _DEVICE_OBJECT *v38; // rcx
  ULONG Flags; // eax
  ULONG v40; // eax
  char v41; // r12
  char v42; // al
  char v43; // bl
  _KEVENT *v44; // rax
  UNICODE_STRING *Pool2; // rax
  bool v46; // zf
  struct _IRP *v47; // rax
  PMDL Mdl; // rcx
  char v49; // [rsp+40h] [rbp-88h]
  char v50; // [rsp+41h] [rbp-87h]
  char v51[2]; // [rsp+42h] [rbp-86h] BYREF
  ULONG v52; // [rsp+44h] [rbp-84h]
  PVOID P; // [rsp+48h] [rbp-80h]
  ULONG v54; // [rsp+50h] [rbp-78h]
  PVOID Object; // [rsp+58h] [rbp-70h] BYREF
  PVOID v56; // [rsp+60h] [rbp-68h]
  PDEVICE_OBJECT DeviceObject; // [rsp+68h] [rbp-60h]
  UNICODE_STRING *v58; // [rsp+70h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+78h] [rbp-50h]
  PIRP v60; // [rsp+80h] [rbp-48h]
  __int128 v61; // [rsp+88h] [rbp-40h] BYREF

  Object = 0LL;
  v11 = 0LL;
  v56 = 0LL;
  P = 0LL;
  v50 = 0;
  v54 = 0;
  v61 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v49 = PreviousMode;
  if ( !PreviousMode )
  {
    if ( EaList && EaListLength )
    {
      v50 = 1;
      Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, EaListLength, 'aEoI');
      v15 = Pool2;
      P = Pool2;
      if ( !Pool2 )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      memmove(Pool2, EaList, EaListLength);
    }
    else
    {
      v15 = (UNICODE_STRING *)P;
    }
    if ( EaIndex )
    {
      v54 = *EaIndex;
    }
LABEL_31:
    v23 = IopReferenceFileObject(FileHandle, 8u, PreviousMode, &Object, 0LL);
    v24 = 0;
    if ( v23 < 0 )
    {
      if ( v50 )
      {
        ExFreePoolWithTag(v15, 0);
      }
      return v23;
    }
    v25 = (struct _FILE_OBJECT *)Object;
    v26 = (char *)Object + 80;
    if ( (*((_DWORD *)Object + 20) & 2) != 0 )
    {
      v27 = (*((_DWORD *)Object + 20) & 4) != 0;
      v28 = KeGetCurrentThread();
      --v28->KernelApcDisable;
      v29 = (volatile __int32 *)Object;
      v30 = KeAbPreAcquire((__int64)Object + 128, 0LL);
      v51[0] = 0;
      if ( _InterlockedExchange(v29 + 29, 1) )
      {
        v25 = (struct _FILE_OBJECT *)Object;
        v31 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)Object, v49, v27, v30, v51);
      }
      else
      {
        if ( v30 )
        {
          *(_BYTE *)(v30 + 18) = 1;
        }
        v25 = (struct _FILE_OBJECT *)Object;
        ObfReferenceObject(Object);
        v31 = 0;
      }
      if ( !v51[0] )
      {
        v24 = 1;
        v15 = (UNICODE_STRING *)P;
LABEL_39:
        v51[0] = v24;
        if ( (*v26 & 0x4000000) == 0 )
        {
          KeResetEvent(&v25->Event);
        }
        DeviceObject = IoGetRelatedDeviceObject(v25);
        v32 = IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, 0);
        Irp = v32;
        v60 = v32;
        if ( v32 )
        {
          v32->Tail.Overlay.OriginalFileObject = v25;
          v32->Tail.Overlay.Thread = CurrentThread;
          v32->RequestorMode = v49;
          p_Flags = &v32->Flags;
          if ( v24 )
          {
            v35 = IoStatusBlock;
            v36 = 0LL;
          }
          else
          {
            *p_Flags = 4;
            v35 = (struct _IO_STATUS_BLOCK *)&v61;
            v36 = (struct _KEVENT *)v56;
          }
          Irp->UserEvent = v36;
          Irp->UserIosb = v35;
          Irp->Overlay.AllocationSize.QuadPart = 0LL;
          CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
          CurrentStackLocation[-1].MajorFunction = 7;
          CurrentStackLocation[-1].FileObject = v25;
          if ( v50 )
          {
            Irp->Tail.Overlay.AuxiliaryBuffer = (PCHAR)v15;
            CurrentStackLocation[-1].Parameters.QueryDirectory.FileName = v15;
            CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = EaListLength;
          }
          v38 = DeviceObject;
          Flags = DeviceObject->Flags;
          if ( (Flags & 4) == 0 )
          {
            if ( (Flags & 0x10) != 0 )
            {
              if ( Length )
              {
                Mdl = IoAllocateMdl(Buffer, Length, 0, 1u, Irp);
                if ( !Mdl )
                {
                  RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
                }
                v41 = v49;
                IopProbeAndLockPages_1(
                  (unsigned __int64)Mdl,
                  v49,
                  1,
                  DeviceObject,
                  CurrentStackLocation[-1].MajorFunction);
                v38 = DeviceObject;
                v40 = Length;
                goto LABEL_51;
              }
              goto LABEL_49;
            }
LABEL_48:
            Irp->UserBuffer = Buffer;
LABEL_49:
            v40 = Length;
LABEL_50:
            v41 = v49;
LABEL_51:
            CurrentStackLocation[-1].Parameters.Read.Length = v40;
            CurrentStackLocation[-1].Parameters.Create.EaLength = v54;
            CurrentStackLocation[-1].Flags = 0;
            v42 = 0;
            if ( RestartScan )
            {
              CurrentStackLocation[-1].Flags = 1;
              v42 = 1;
            }
            if ( ReturnSingleEntry )
            {
              v42 |= 2u;
              CurrentStackLocation[-1].Flags = v42;
            }
            if ( EaIndex )
            {
              CurrentStackLocation[-1].Flags = v42 | 4;
            }
            v43 = v51[0];
            result = IopSynchronousServiceTail(v38, Irp, v25, 0, v41, v51[0], 2u);
            if ( !v43 )
            {
              return IopSynchronousApiServiceTail(result, v56, Irp, v41, (unsigned int *)&v61, IoStatusBlock);
            }
            return result;
          }
          v40 = Length;
          if ( !Length )
          {
            Irp->AssociatedIrp.MasterIrp = 0LL;
            *p_Flags |= 0x50u;
            goto LABEL_50;
          }
          v47 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, Length, 'BSoI');
          Irp->AssociatedIrp.MasterIrp = v47;
          if ( v47 )
          {
            *p_Flags |= 0x70u;
            v38 = DeviceObject;
            goto LABEL_48;
          }
          IopExceptionCleanupEx((volatile __int32 *)&v25->Type, Irp, 0LL, v56, (*v26 & 2) != 0);
          v46 = v15 == 0LL;
        }
        else
        {
          if ( (*v26 & 2) == 0 )
          {
            ExFreePoolWithTag(v11, 0);
          }
          IopAllocateIrpCleanup((volatile __int32 *)&v25->Type, 0LL);
          v46 = v50 == 0;
        }
        if ( !v46 )
        {
          ExFreePoolWithTag(v15, 0);
        }
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      if ( v50 )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    else
    {
      v44 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
      v11 = v44;
      v56 = v44;
      if ( v44 )
      {
        KeInitializeEvent(v44, SynchronizationEvent, 0);
        goto LABEL_39;
      }
      if ( v50 )
      {
        ExFreePoolWithTag(v15, 0);
      }
      v31 = STATUS_INSUFFICIENT_RESOURCES;
    }
    ObfDereferenceObject(v25);
    return v31;
  }
  v13 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)IoStatusBlock < 0x7FFFFFFF0000LL )
  {
    v13 = (__int64)IoStatusBlock;
  }
  *(_DWORD *)v13 = *(_DWORD *)v13;
  ProbeForWrite(Buffer, Length, 4u);
  if ( EaIndex )
  {
    v20 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)EaIndex < 0x7FFFFFFF0000LL )
    {
      v20 = (__int64)EaIndex;
    }
    v54 = *(_DWORD *)v20;
  }
  if ( !EaList || !EaListLength )
  {
    v15 = (UNICODE_STRING *)P;
    goto LABEL_31;
  }
  v58 = 0LL;
  v52 = 0;
  v50 = 1;
  if ( ((unsigned __int8)EaList & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v14 = (char *)EaList + EaListLength;
  if ( (unsigned __int64)v14 > 0x7FFFFFFF0000LL || v14 < EaList )
  {
    MEMORY[0x7FFFFFFF0000] = 0;
  }
  v15 = (UNICODE_STRING *)ExAllocatePool2(
                            POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                            EaListLength,
                            'aEoI');
  P = v15;
  memmove(v15, EaList, EaListLength);
  v16 = v15;
  v58 = v15;
  v17 = EaListLength;
  v52 = EaListLength;
  while ( 1 )
  {
    if ( v17 < 5 )
    {
      v52 = 0;
      ExFreePoolWithTag(v15, 0);
      P = 0LL;
      IoStatusBlock->Status = STATUS_EA_LIST_INCONSISTENT;
      IoStatusBlock->Information = 0LL;
      return STATUS_EA_LIST_INCONSISTENT;
    }
    v18 = *((unsigned __int8 *)&v16->MaximumLength + 2) + 6;
    if ( v17 < v18 )
    {
      break;
    }
    v19 = *(unsigned int *)&v16->Length;
    if ( !(_DWORD)v19 )
    {
      v52 = v17 - v18;
      if ( (int)(v17 - v18) >= 0 )
      {
        v11 = 0LL;
        goto LABEL_31;
      }
      break;
    }
    if ( ((*((unsigned __int8 *)&v16->MaximumLength + 2) + 9) & 0xFFFFFFFC) != (_DWORD)v19 )
    {
      break;
    }
    if ( (int)v19 < 0 )
    {
      break;
    }
    v17 -= v19;
    v52 = v17;
    if ( v17 < 0 )
    {
      break;
    }
    v16 = (UNICODE_STRING *)((char *)v16 + v19);
    v58 = v16;
  }
  v22 = (_DWORD)v16 - (_DWORD)v15;
  v52 = v22;
  ExFreePoolWithTag(v15, 0);
  P = 0LL;
  IoStatusBlock->Status = STATUS_EA_LIST_INCONSISTENT;
  IoStatusBlock->Information = v22;
  return STATUS_EA_LIST_INCONSISTENT;
}
