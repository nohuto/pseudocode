/*
 * XREFs of IopBuildDeviceIoControlRequest
 * Callers:
 *     FsRtlGetVirtualDiskNestingLevel
 *     IoBuildDeviceIoControlRequest
 *     IopCreateArcNamesCd
 *     IopGetBootDiskInformation
 *     IopStoreBootDriveLetter
 *     SbpAddTransportToInstance
 *     SbpStartLanman
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoFreeIrp
 *     IoFreeMdl
 *     IopAllocateIrpExReturn
 *     IopAllocateMdl
 *     IopProbeAndLockPages
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     memmove
 *     PsGetIoPriorityThread
 */

IRP *__fastcall IopBuildDeviceIoControlRequest(
        ULONG a1,
        PDEVICE_OBJECT a2,
        struct _NAMED_PIPE_CREATE_PARAMETERS *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int NumberOfBytes,
        char a7,
        struct _KEVENT *a8,
        struct _IO_STATUS_BLOCK *a9,
        __int64 a10)
{
  SIZE_T v10; // r14
  IRP *Irp; // rax
  __int64 v15; // r9
  IRP *v16; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  ULONG v18; // esi
  SIZE_T v19; // rdx
  struct _IRP *v20; // rax
  struct _KTHREAD *CurrentThread; // rdx
  unsigned int *p_SystemCallNumber; // rsi
  LIST_ENTRY *p_ThreadListEntry; // rdi
  unsigned __int8 CurrentIrql; // r15
  volatile signed __int64 *p_Thread; // r14
  struct _LIST_ENTRY *v26; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v29; // r10
  struct _IRP *Pool2; // rax
  int v31; // eax
  signed __int32 v32; // r14d
  __int64 v33; // rdx
  _SLIST_ENTRY *Mdl; // rcx
  unsigned __int8 v35; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v37; // r8
  int v38; // eax
  bool v39; // zf

  v10 = a4;
  Irp = IopAllocateIrpExReturn((__int64)a2, a2->StackSize, 0);
  v16 = Irp;
  if ( !Irp )
  {
    return 0LL;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = (a7 != 0) + 14;
  CurrentStackLocation[-1].Parameters.Read.Length = NumberOfBytes;
  CurrentStackLocation[-1].Parameters.Create.Options = v10;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = a1;
  v18 = a1 & 3;
  if ( v18 )
  {
    if ( v18 != 1 && v18 != 2 )
    {
      Irp->UserBuffer = (PVOID)a5;
      CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = a3;
      goto LABEL_12;
    }
    if ( a3 )
    {
      Pool2 = (struct _IRP *)ExAllocatePool2(
                               POOL_FLAG_UNINITIALIZED|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                               v10,
                               'BSoI');
      v16->AssociatedIrp.MasterIrp = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_37;
      }
      memmove(Pool2, a3, v10);
      v31 = 48;
      v32 = 0;
    }
    else
    {
      v32 = 0;
      v31 = 0;
    }
    v16->Flags = v31;
    if ( !a5 )
    {
      goto LABEL_12;
    }
    Mdl = IopAllocateMdl(a5, NumberOfBytes, 0, v15, 0LL, 0);
    v16->MdlAddress = (PMDL)Mdl;
    if ( Mdl )
    {
      if ( v18 != 1 )
      {
        v32 = 1;
      }
      IopProbeAndLockPages((unsigned __int64)Mdl, v33, v32, (__int64)a2, CurrentStackLocation[-1].MajorFunction);
      goto LABEL_12;
    }
    if ( a3 )
    {
      ExFreePoolWithTag(v16->AssociatedIrp.MasterIrp, 0);
    }
LABEL_37:
    IoFreeIrp(v16);
    return 0LL;
  }
  if ( (_DWORD)v10 || NumberOfBytes )
  {
    v19 = (unsigned int)v10;
    if ( (unsigned int)v10 <= NumberOfBytes )
    {
      v19 = NumberOfBytes;
    }
    v20 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, v19, 'BSoI');
    v16->AssociatedIrp.MasterIrp = v20;
    if ( v20 )
    {
      if ( a3 )
      {
        memmove(v20, a3, v10);
      }
      v16->Flags = 48;
      v16->UserBuffer = (PVOID)a5;
      if ( a5 )
      {
        v16->Flags = 112;
      }
      goto LABEL_12;
    }
    goto LABEL_37;
  }
  Irp->Flags = 0;
  Irp->UserBuffer = 0LL;
LABEL_12:
  v16->UserIosb = a9;
  v16->UserEvent = a8;
  CurrentThread = KeGetCurrentThread();
  v16->Tail.Overlay.Thread = CurrentThread;
  p_SystemCallNumber = &CurrentThread[1].SystemCallNumber;
  p_ThreadListEntry = &v16->ThreadListEntry;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v29) = 4;
    }
    else
    {
      v29 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v29;
  }
  p_Thread = (volatile signed __int64 *)&CurrentThread[1].WaitBlock[0].Thread;
  KxAcquireSpinLock((PKSPIN_LOCK)&CurrentThread[1].WaitBlock[0].Thread);
  v26 = *(struct _LIST_ENTRY **)p_SystemCallNumber;
  if ( *(unsigned int **)(*(_QWORD *)p_SystemCallNumber + 8LL) != p_SystemCallNumber )
  {
    __fastfail(3u);
  }
  p_ThreadListEntry->Flink = v26;
  v16->ThreadListEntry.Blink = (struct _LIST_ENTRY *)p_SystemCallNumber;
  v26->Blink = p_ThreadListEntry;
  *(_QWORD *)p_SystemCallNumber = p_ThreadListEntry;
  KxReleaseSpinLock(p_Thread);
  if ( (_DWORD)KiIrqlFlags )
  {
    v35 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v35 <= 0xFu && CurrentIrql <= 0xFu && v35 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v37 = CurrentPrcb->SchedulerAssist;
      v38 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v39 = (v38 & v37[5]) == 0;
      v37[5] &= v38;
      if ( v39 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  v16->Flags = v16->Flags & 0xFFF1FFFF | (((unsigned int)PsGetIoPriorityThread((__int64)v16->Tail.Overlay.Thread) + 1) << 17);
  return v16;
}
