/*
 * XREFs of NtQueryQuotaInformationFile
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
 *     IopCheckGetQuotaBufferValidity
 *     IopExceptionCleanupEx
 *     IopProbeAndLockPages_2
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
 *     RtlValidSid
 */

NTSTATUS __stdcall NtQueryQuotaInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        BOOLEAN ReturnSingleEntry,
        PVOID SidList,
        ULONG SidListLength,
        PSID StartSid,
        BOOLEAN RestartScan)
{
  HANDLE v11; // r12
  struct _KTHREAD *CurrentThread; // rdx
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v14; // rcx
  _KPROCESS *Process; // rax
  __int16 v16; // ax
  bool v17; // zf
  char v18; // al
  ULONG v19; // r8d
  PSID v20; // r13
  __int64 v21; // rax
  unsigned int v22; // r15d
  char *v23; // rcx
  ULONG v24; // r14d
  ULONG v25; // ecx
  NTSTATUS result; // eax
  unsigned int *Pool2; // rbx
  unsigned int *v28; // rax
  PSID v29; // rax
  NTSTATUS v30; // esi
  struct _FILE_OBJECT *v31; // r15
  _DWORD *v32; // r12
  char v33; // si
  struct _KTHREAD *v34; // rax
  volatile __int32 *v35; // rbx
  ULONG_PTR v36; // r9
  NTSTATUS v37; // ebx
  _KEVENT *v38; // rax
  IRP *v39; // rax
  IRP *Irp; // rsi
  ULONG *p_Flags; // rax
  PIO_STATUS_BLOCK v42; // rcx
  struct _KEVENT *v43; // rdx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r12
  struct _DEVICE_OBJECT *v45; // r14
  ULONG Flags; // eax
  struct _IRP *v47; // rax
  ULONG v48; // ebx
  PMDL Mdl; // rcx
  __int64 v50; // r8
  char v51; // al
  char v52; // [rsp+40h] [rbp-A8h]
  char v53; // [rsp+41h] [rbp-A7h]
  char v54; // [rsp+42h] [rbp-A6h]
  _BYTE v55[13]; // [rsp+43h] [rbp-A5h] BYREF
  PVOID Object; // [rsp+50h] [rbp-98h] BYREF
  PVOID P; // [rsp+58h] [rbp-90h]
  unsigned int *v58; // [rsp+60h] [rbp-88h]
  PSID Sid; // [rsp+68h] [rbp-80h]
  ULONG *v60; // [rsp+70h] [rbp-78h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+78h] [rbp-70h]
  struct _KTHREAD *v62; // [rsp+80h] [rbp-68h]
  _DWORD *v63; // [rsp+88h] [rbp-60h]
  PIRP v64; // [rsp+90h] [rbp-58h]
  unsigned int v65[20]; // [rsp+98h] [rbp-50h] BYREF

  v11 = FileHandle;
  Object = 0LL;
  P = 0LL;
  *(_QWORD *)&v55[5] = 0LL;
  LODWORD(DeviceObject) = 0;
  Sid = 0LL;
  v58 = 0LL;
  *(_OWORD *)v65 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v62 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v53 = PreviousMode;
  if ( PreviousMode )
  {
    v14 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)IoStatusBlock < 0x7FFFFFFF0000LL )
    {
      v14 = (__int64)IoStatusBlock;
    }
    *(_DWORD *)v14 = *(_DWORD *)v14;
    Process = CurrentThread->ApcState.Process;
    if ( !Process[1].Affinity.StaticBitmap[30] )
    {
      goto LABEL_9;
    }
    v16 = WORD2(Process[2].Affinity.StaticBitmap[20]);
    if ( v16 == 332 || (v17 = v16 == 452, v18 = 0, v17) )
    {
      v18 = 1;
    }
    v55[1] = v18;
    v19 = 4;
    if ( !v18 )
    {
LABEL_9:
      v19 = 8;
    }
    ProbeForWrite(Buffer, Length, v19);
    v20 = StartSid;
    if ( StartSid )
    {
      v21 = (__int64)StartSid + 1;
      if ( (unsigned __int64)StartSid + 1 >= 0x7FFFFFFF0000LL )
      {
        v21 = 0x7FFFFFFF0000LL;
      }
      v54 = *(_BYTE *)v21;
      v22 = 4 * *(unsigned __int8 *)v21 + 8;
      LODWORD(DeviceObject) = v22;
      if ( ((unsigned __int8)StartSid & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v23 = (char *)StartSid + v22;
      if ( (unsigned __int64)v23 > 0x7FFFFFFF0000LL || v23 < StartSid )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    else
    {
      v54 = 0;
      v22 = (unsigned int)DeviceObject;
    }
    if ( SidList && (v24 = SidListLength) != 0 )
    {
      if ( ((unsigned __int8)SidList & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)SidList + SidListLength > 0x7FFFFFFF0000LL || (char *)SidList + SidListLength < SidList )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
      v25 = (SidListLength + 3) & 0xFFFFFFFC;
      if ( v25 > ~v22 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( v25 < SidListLength )
      {
        return STATUS_INVALID_PARAMETER;
      }
      Pool2 = (unsigned int *)ExAllocatePool2(
                                POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                                v25 + v22,
                                'sSoI');
      *(_QWORD *)&v55[5] = Pool2;
      v58 = Pool2;
      memmove(Pool2, SidList, SidListLength);
    }
    else
    {
      v24 = 0;
      SidListLength = 0;
      if ( StartSid )
      {
        Pool2 = (unsigned int *)ExAllocatePool2(
                                  POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                                  v22,
                                  'sSoI');
        *(_QWORD *)&v55[5] = Pool2;
      }
      else
      {
        Pool2 = *(unsigned int **)&v55[5];
      }
    }
    if ( StartSid )
    {
      Sid = (char *)Pool2 + ((v24 + 3) & 0xFFFFFFFC);
      memmove(Sid, StartSid, v22);
      *((_BYTE *)Sid + 1) = v54;
    }
    PreviousMode = v53;
    v11 = FileHandle;
  }
  else
  {
    v24 = SidListLength;
    if ( SidList )
    {
      v28 = v58;
      if ( SidListLength )
      {
        v28 = (unsigned int *)SidList;
      }
      v58 = v28;
    }
    v29 = Sid;
    v20 = StartSid;
    if ( StartSid )
    {
      v29 = StartSid;
    }
    Sid = v29;
    Pool2 = *(unsigned int **)&v55[5];
  }
  if ( v58 )
  {
    v60 = 0LL;
    v30 = IopCheckGetQuotaBufferValidity(v58, v24, &v60);
    if ( v30 < 0 )
    {
      IoStatusBlock->Information = (ULONG_PTR)v60;
LABEL_47:
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      return v30;
    }
  }
  if ( Sid && !RtlValidSid(Sid) )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    return STATUS_INVALID_SID;
  }
  v30 = IopReferenceFileObject(v11, 0, PreviousMode, &Object, 0LL);
  if ( v30 < 0 )
  {
    goto LABEL_47;
  }
  v31 = (struct _FILE_OBJECT *)Object;
  v32 = (char *)Object + 80;
  v63 = (char *)Object + 80;
  if ( (*((_DWORD *)Object + 20) & 2) != 0 )
  {
    v33 = (*((_DWORD *)Object + 20) & 4) != 0;
    v34 = KeGetCurrentThread();
    --v34->KernelApcDisable;
    v35 = (volatile __int32 *)Object;
    v36 = KeAbPreAcquire((__int64)Object + 128, 0LL);
    v55[0] = 0;
    if ( _InterlockedExchange(v35 + 29, 1) )
    {
      v31 = (struct _FILE_OBJECT *)Object;
      v37 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)Object, v53, v33, v36, v55);
    }
    else
    {
      if ( v36 )
      {
        *(_BYTE *)(v36 + 18) = 1;
      }
      v31 = (struct _FILE_OBJECT *)Object;
      ObfReferenceObject(Object);
      v37 = 0;
    }
    if ( v55[0] )
    {
      if ( *(_QWORD *)&v55[5] )
      {
        ExFreePoolWithTag(*(PVOID *)&v55[5], 0);
      }
LABEL_70:
      ObfDereferenceObject(v31);
      return v37;
    }
    v52 = 1;
    v24 = SidListLength;
    Pool2 = *(unsigned int **)&v55[5];
  }
  else
  {
    v38 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
    P = v38;
    if ( !v38 )
    {
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      v37 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_70;
    }
    KeInitializeEvent(v38, SynchronizationEvent, 0);
    v52 = 0;
  }
  if ( (*v32 & 0x4000000) == 0 )
  {
    KeResetEvent(&v31->Event);
  }
  DeviceObject = IoGetRelatedDeviceObject(v31);
  v39 = IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, 0);
  Irp = v39;
  v64 = v39;
  if ( !v39 )
  {
    if ( (*v32 & 2) == 0 )
    {
      ExFreePoolWithTag(P, 0);
    }
    IopAllocateIrpCleanup((volatile __int32 *)&v31->Type, 0LL);
    goto LABEL_85;
  }
  v39->Tail.Overlay.OriginalFileObject = v31;
  v39->Tail.Overlay.Thread = v62;
  v39->RequestorMode = v53;
  p_Flags = &v39->Flags;
  v60 = &Irp->Flags;
  if ( v52 )
  {
    v42 = IoStatusBlock;
    v43 = 0LL;
  }
  else
  {
    *p_Flags = 4;
    v42 = (PIO_STATUS_BLOCK)v65;
    v43 = (struct _KEVENT *)P;
    v60 = &Irp->Flags;
  }
  Irp->UserEvent = v43;
  Irp->UserIosb = v42;
  Irp->Overlay.AllocationSize.QuadPart = 0LL;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 25;
  CurrentStackLocation[-1].FileObject = v31;
  Irp->Tail.Overlay.AuxiliaryBuffer = (PCHAR)Pool2;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = (LONGLONG)v58;
  CurrentStackLocation[-1].Parameters.Create.EaLength = v24;
  v45 = DeviceObject;
  Flags = DeviceObject->Flags;
  if ( (Flags & 4) != 0 )
  {
    if ( Length )
    {
      v47 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, Length, 'BSoI');
      Irp->AssociatedIrp.MasterIrp = v47;
      if ( !v47 )
      {
        IopExceptionCleanupEx((volatile __int32 *)&v31->Type, Irp, 0LL, P, (*v63 & 2) != 0);
LABEL_85:
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      *v60 |= 0x70u;
    }
    else
    {
      Irp->AssociatedIrp.MasterIrp = 0LL;
    }
  }
  else if ( (Flags & 0x10) != 0 )
  {
    v48 = Length;
    if ( Length )
    {
      Mdl = IoAllocateMdl(Buffer, Length, 0, 1u, Irp);
      if ( !Mdl )
      {
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
      IopProbeAndLockPages_2((unsigned __int64)Mdl, v53, v50, (__int64)v45, CurrentStackLocation[-1].MajorFunction);
    }
    goto LABEL_96;
  }
  Irp->UserBuffer = Buffer;
  v48 = Length;
LABEL_96:
  CurrentStackLocation[-1].Parameters.Read.Length = v48;
  CurrentStackLocation[-1].Parameters.QueryDirectory.FileName = (PUNICODE_STRING)Sid;
  CurrentStackLocation[-1].Flags = 0;
  v51 = 0;
  if ( RestartScan )
  {
    CurrentStackLocation[-1].Flags = 1;
    v51 = 1;
  }
  if ( ReturnSingleEntry )
  {
    v51 |= 2u;
    CurrentStackLocation[-1].Flags = v51;
  }
  if ( v20 )
  {
    CurrentStackLocation[-1].Flags = v51 | 4;
  }
  result = IopSynchronousServiceTail(v45, Irp, v31, 0, v53, v52, 2u);
  if ( !v52 )
  {
    return IopSynchronousApiServiceTail(result, P, Irp, v53, v65, IoStatusBlock);
  }
  return result;
}
