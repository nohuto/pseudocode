/*
 * XREFs of IopAllocateAndPopulateWriteIrp
 * Callers:
 *     IopPopulateCopyWriteWorkerData
 *     IopWriteFile
 * Callees:
 *     ExAllocatePool2
 *     Feature_3674373433__private_IsEnabledDeviceUsage
 *     IopAllocateIrpExReturn
 *     IopAllocateMdl
 *     IopExceptionCleanupEx
 *     IopProbeAndLockPages_0
 *     IopReleaseFileObjectLock
 *     IopSetCopyInformationExtension
 *     IopUnlockAndFreeMdl
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     RtlRaiseStatus
 */

__int64 __fastcall IopAllocateAndPopulateWriteIrp(__int64 a1, IRP **a2)
{
  int v3; // r12d
  __int64 v4; // rbx
  int v5; // eax
  unsigned __int8 CurrentIrql; // di
  _DWORD *SchedulerAssist; // r9
  int v8; // r8d
  unsigned __int8 v9; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v11; // r8
  int v12; // eax
  bool v13; // zf
  IRP *Irp; // rax
  __int64 v15; // r9
  IRP *v16; // rdi
  volatile __int32 **v17; // r14
  PVOID *v18; // rbx
  void *v19; // r13
  struct _IO_STATUS_BLOCK *v20; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int v22; // ecx
  struct _IRP *Pool2; // rax
  unsigned int v24; // edx
  _SLIST_ENTRY *Mdl; // rax
  __int64 v26; // r8
  char v27; // dl
  struct _MDL **v28; // rax
  struct _MDL *v29; // rax
  ULONG Flags; // edx
  struct _MDL *MdlAddress; // rcx
  _DWORD *v32; // rcx
  char v33; // cl
  IRP *v35; // [rsp+80h] [rbp+8h] BYREF
  IRP **v36; // [rsp+88h] [rbp+10h]
  __int64 v37; // [rsp+90h] [rbp+18h]
  PVOID *v38; // [rsp+98h] [rbp+20h]

  v36 = a2;
  v3 = 0;
  if ( !*(_QWORD *)(a1 + 96) )
  {
    v4 = *(_QWORD *)(a1 + 16);
    v5 = *(_DWORD *)(v4 + 80);
    if ( ((v5 & 2) == 0 || *(int *)(a1 + 112) >= 0) && (v5 & 0x4000000) == 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        v8 = SchedulerAssist[5];
        if ( CurrentIrql == 2 )
        {
          SchedulerAssist[5] = v8 | 4;
        }
        else
        {
          SchedulerAssist[5] = (-1 << (CurrentIrql + 1)) & 4 | v8;
        }
      }
      LODWORD(v35) = 0;
      while ( _interlockedbittestandset((volatile signed __int32 *)(v4 + 152), 7u) )
      {
        do
        {
          KeYieldProcessorEx(&v35);
        }
        while ( (*(_DWORD *)(v4 + 152) & 0x80u) != 0 );
      }
      *(_DWORD *)(v4 + 156) = 0;
      _InterlockedAnd((volatile signed __int32 *)(v4 + 152), 0xFFFFFF7F);
      if ( (_DWORD)KiIrqlFlags )
      {
        v9 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v9 <= 0xFu && CurrentIrql <= 0xFu && v9 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v11 = CurrentPrcb->SchedulerAssist;
          v12 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v13 = (v12 & v11[5]) == 0;
          v11[5] &= v12;
          if ( v13 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(CurrentIrql);
    }
  }
  Irp = IopAllocateIrpExReturn(*(_QWORD *)(a1 + 24), *(_BYTE *)(*(_QWORD *)(a1 + 24) + 76LL), *(_BYTE *)(a1 + 9) == 0);
  v16 = Irp;
  v35 = Irp;
  v17 = (volatile __int32 **)(a1 + 16);
  if ( Irp )
  {
    v37 = a1 + 16;
    Irp->Tail.Overlay.OriginalFileObject = (PFILE_OBJECT)*v17;
    Irp->Tail.Overlay.Thread = *(PETHREAD *)a1;
    Irp->Tail.Overlay.AuxiliaryBuffer = 0LL;
    Irp->RequestorMode = *(_BYTE *)(a1 + 8);
    Irp->PendingReturned = 0;
    Irp->Cancel = 0;
    Irp->CancelRoutine = 0LL;
    Irp->Flags = 0;
    v38 = (PVOID *)(a1 + 32);
    Irp->UserEvent = *(PKEVENT *)(a1 + 32);
    v19 = *(void **)(a1 + 96);
    if ( v19 )
    {
      v20 = *(struct _IO_STATUS_BLOCK **)(a1 + 104);
      ObfReferenceObjectWithTag(*(PVOID *)(a1 + 96), 'IRoI');
      v16->Flags |= 0x200000u;
      v16->UserIosb = v20;
    }
    else
    {
      Irp->UserIosb = *(PIO_STATUS_BLOCK *)(a1 + 56);
      Irp->Overlay.AllocationSize.QuadPart = *(_QWORD *)(a1 + 40);
      v19 = *(void **)(a1 + 48);
    }
    v16->Overlay.AsynchronousParameters.UserApcContext = v19;
    CurrentStackLocation = v16->Tail.Overlay.CurrentStackLocation;
    *(_DWORD *)&CurrentStackLocation[-1].MajorFunction = 4;
    CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)*v17;
    if ( ((*v17)[20] & 0x10) != 0 || (*(_DWORD *)(a1 + 112) & 1) != 0 )
    {
      CurrentStackLocation[-1].Flags = 4;
    }
    v16->AssociatedIrp.MasterIrp = 0LL;
    v16->MdlAddress = 0LL;
    v22 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 48LL);
    if ( (v22 & 4) != 0 )
    {
      if ( *(_DWORD *)(a1 + 72) )
      {
        if ( *(_QWORD *)(a1 + 128) )
        {
          v16->AssociatedIrp.MasterIrp = *(struct _IRP **)(a1 + 64);
          v16->Flags |= 0x10u;
          v16->UserBuffer = *(PVOID *)(a1 + 64);
        }
        else
        {
          Pool2 = (struct _IRP *)ExAllocatePool2(
                                   POOL_FLAG_USE_QUOTA|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                                   *(unsigned int *)(a1 + 72),
                                   'BSoI');
          v16->AssociatedIrp.MasterIrp = Pool2;
          memmove(Pool2, *(const void **)(a1 + 64), *(unsigned int *)(a1 + 72));
          v16->Flags |= 0x30u;
        }
      }
      else
      {
        v16->Flags |= 0x10u;
      }
    }
    else if ( (v22 & 0x10) != 0 )
    {
      v24 = *(_DWORD *)(a1 + 72);
      if ( v24 )
      {
        Mdl = IopAllocateMdl(*(_QWORD *)(a1 + 64), v24, 0, v15, (__int64)v16, 0);
        if ( !Mdl )
        {
          RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
        }
        if ( *(_QWORD *)(a1 + 128) )
        {
          v27 = 0;
        }
        else
        {
          v27 = *(_BYTE *)(a1 + 8);
        }
        IopProbeAndLockPages_0(
          (unsigned __int64)Mdl,
          v27,
          v26,
          *(_QWORD *)(a1 + 24),
          CurrentStackLocation[-1].MajorFunction);
      }
    }
    else
    {
      v16->UserBuffer = *(PVOID *)(a1 + 64);
      v28 = *(struct _MDL ***)(a1 + 120);
      if ( v28 )
      {
        v29 = *v28;
        if ( v29 )
        {
          v16->MdlAddress = v29;
          **(_QWORD **)(a1 + 120) = 0LL;
          if ( *(_QWORD *)(a1 + 96) )
          {
            v16->Overlay.AsynchronousParameters.UserApcContext = (PVOID)((unsigned __int64)v16->Overlay.AsynchronousParameters.UserApcContext | 1);
          }
        }
      }
    }
    v16->Flags |= 0x200u;
    Flags = v16->Flags;
    if ( ((*v17)[20] & 8) != 0 )
    {
      Flags |= 1u;
      v16->Flags = Flags;
    }
    if ( *(_BYTE *)(a1 + 10) )
    {
      Flags |= 0x800u;
      v16->Flags = Flags;
    }
    if ( ((*v17)[20] & 2) != 0 && *(int *)(a1 + 112) < 0 )
    {
      v16->Flags = Flags | 0x1000;
    }
    if ( *(_QWORD *)(a1 + 128)
      && (v16->RequestorMode = 0,
          v16->UserBuffer = *(PVOID *)(a1 + 64),
          v3 = IopSetCopyInformationExtension((__int64)v16, *(_OWORD **)(a1 + 128)),
          v3 < 0) )
    {
      if ( (unsigned int)Feature_3674373433__private_IsEnabledDeviceUsage() )
      {
        v16->AssociatedIrp.MasterIrp = 0LL;
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 24) + 48LL) & 0x10) != 0 )
        {
          MdlAddress = v16->MdlAddress;
          if ( MdlAddress )
          {
            IopUnlockAndFreeMdl(MdlAddress);
            v16->MdlAddress = 0LL;
          }
        }
      }
    }
    else
    {
      CurrentStackLocation[-1].Parameters.Read.Length = *(_DWORD *)(a1 + 72);
      CurrentStackLocation[-1].Parameters.Create.Options = *(_DWORD *)(a1 + 88);
      CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = *(_QWORD *)(a1 + 80);
      v32 = (_DWORD *)*((_QWORD *)*v17 + 26);
      if ( v32 && (*v32 & 0x10) != 0 )
      {
        CurrentStackLocation[-1].Parameters.Read.Flags = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 8LL);
      }
    }
    v18 = v38;
    if ( v3 >= 0 )
    {
      *v36 = v16;
      return (unsigned int)v3;
    }
  }
  else
  {
    v3 = -1073741670;
    v18 = (PVOID *)(a1 + 32);
  }
  v33 = *(_BYTE *)(a1 + 9);
  if ( v16 )
  {
    IopExceptionCleanupEx(*v17, v16, *v18, 0LL, v33);
  }
  else
  {
    if ( v33 )
    {
      IopReleaseFileObjectLock(*v17);
    }
    if ( *v18 )
    {
      ObfDereferenceObjectWithTag(*v18, 'tlfD');
      *v18 = 0LL;
    }
    ObfDereferenceObjectWithTag((PVOID)*v17, 'tlfD');
    *v17 = 0LL;
  }
  return (unsigned int)v3;
}
