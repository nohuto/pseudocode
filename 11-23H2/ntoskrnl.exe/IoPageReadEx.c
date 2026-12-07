/*
 * XREFs of IoPageReadEx
 * Callers:
 *     IoPageRead
 *     MiIssueHardFaultIo
 *     MiMakeOutswappedPageResident
 *     MiPageRead
 *     MiPfIssueCoalescedSupport
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateBackpocketIrp
 *     IopAllocateIrpExReturn
 *     IopAllocateReserveIrp
 *     IopSetDiskIoAttributionExtension
 *     IopSetDriverFlagsExtension
 *     IoSetDiskIoAttributionFromThread
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     MmIsFileObjectAPagingFile
 *     PsGetBaseIoPriorityThread
 */

NTSTATUS __fastcall IoPageReadEx(
        PFILE_OBJECT FileObject,
        struct _MDL *a2,
        _QWORD *a3,
        struct _KEVENT *a4,
        struct _IO_STATUS_BLOCK *a5,
        char a6,
        __int64 a7)
{
  __int64 v9; // r14
  unsigned __int8 v10; // r13
  PDEVICE_OBJECT RelatedDeviceObject; // r12
  int v12; // ebp
  __int64 v13; // rsi
  IRP *Irp; // rdi
  int v15; // r12d
  KIRQL v16; // al
  _QWORD *v17; // rcx
  unsigned __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // r8
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r9
  int BaseIoPriorityThread; // r8d
  __int64 v23; // r9
  __int64 v24; // r10
  unsigned int v25; // eax
  LIST_ENTRY *p_ThreadListEntry; // rbx
  PETHREAD Thread; // rbp
  struct _LIST_ENTRY *p_SystemCallNumber; // rsi
  unsigned __int8 v29; // r14
  struct _LIST_ENTRY *Flink; // rax
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v32; // rcx
  _DWORD *v34; // r8
  __int64 v35; // r9
  LARGE_INTEGER v36; // rcx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v40; // eax
  bool v41; // zf
  unsigned __int8 v42; // cl
  struct _KPRCB *v43; // r9
  _DWORD *v44; // r8
  int v45; // eax
  char v46; // [rsp+20h] [rbp-48h]
  struct _DEVICE_OBJECT *DeviceObject; // [rsp+28h] [rbp-40h]
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v9 = (unsigned __int64)(a6 & 1) << 32;
  v10 = ((a6 & 1) != 0 ? 4 : 0) | 1;
  if ( (a6 & 2) != 0 )
  {
    v10 = (a6 & 1) != 0 ? 4 : 0;
  }
  if ( (a6 & 8) != 0 )
  {
    v10 |= 2u;
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  DeviceObject = RelatedDeviceObject;
  v12 = 1027;
  v13 = (__int64)RelatedDeviceObject;
  if ( (a6 & 4) == 0 )
  {
    v12 = 67;
  }
  if ( v10 >= 4u )
  {
    v13 = -1LL;
  }
  Irp = IopAllocateIrpExReturn(v13, RelatedDeviceObject->StackSize, 0);
  if ( !Irp )
  {
    if ( (unsigned int)MmIsFileObjectAPagingFile((unsigned __int64)FileObject) )
    {
      _InterlockedIncrement(&IoPageReadIrpAllocationFailure);
      Irp = IopAllocateReserveIrp(v36, RelatedDeviceObject->StackSize, 0);
      if ( Irp )
      {
        goto LABEL_10;
      }
    }
    else
    {
      _InterlockedIncrement(&IoPageReadNonPagefileIrpAllocationFailure);
      if ( (a2->MdlFlags & 0x40) != 0 && (v12 & 0x40) != 0 )
      {
        Irp = IopAllocateBackpocketIrp(v13, RelatedDeviceObject->StackSize, 1);
        if ( Irp )
        {
          goto LABEL_10;
        }
      }
    }
    return STATUS_INSUFFICIENT_RESOURCES;
  }
LABEL_10:
  v15 = 0;
  v16 = ExAcquireSpinLockShared(&dword_140C69708);
  v17 = (_QWORD *)qword_140C69700;
  v18 = v16;
  if ( !qword_140C69700 )
  {
    goto LABEL_18;
  }
  while ( (unsigned __int64)FileObject < *(v17 - 25) )
  {
    v17 = (_QWORD *)*v17;
LABEL_13:
    if ( !v17 )
    {
      goto LABEL_18;
    }
  }
  if ( (unsigned __int64)FileObject > *(v17 - 25) )
  {
    v17 = (_QWORD *)v17[1];
    goto LABEL_13;
  }
  if ( v17 )
  {
    v15 = 1;
  }
LABEL_18:
  ExReleaseSpinLockSharedFromDpcLevel(&dword_140C69708);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v18 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v19 = -1LL << ((unsigned __int8)v18 + 1);
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v40 = ~(unsigned __int16)v19;
      v41 = (v40 & SchedulerAssist[5]) == 0;
      v20 = (unsigned int)v40 & SchedulerAssist[5];
      SchedulerAssist[5] = v20;
      if ( v41 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v18);
  if ( v15 || (a2->MdlFlags & 0x40) != 0 && (v12 & 0x40) != 0 )
  {
    Irp->AllocationFlags |= 0x20u;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Irp->Flags = v12;
  BaseIoPriorityThread = PsGetBaseIoPriorityThread(
                           (__int64)KeGetCurrentThread(),
                           v19,
                           v20,
                           CurrentStackLocation,
                           a6 & 1);
  if ( BaseIoPriorityThread < 2 )
  {
    if ( (struct _KTHREAD *)v24 == KeGetCurrentThread() && *(_DWORD *)(v24 + 1440) )
    {
      BaseIoPriorityThread = 2;
    }
    else if ( (v10 & 1) == 0 || v46 == 1 || ((__int64)KeGetCurrentThread()[1].Queue & 0x40) != 0 )
    {
      ++IoPagingReadLowPriorityCount;
    }
    else
    {
      ++IoPagingReadLowPriorityBumpedCount;
      BaseIoPriorityThread = 2;
    }
  }
  if ( (v10 & 2) != 0 && BaseIoPriorityThread == 2 )
  {
    BaseIoPriorityThread = 3;
  }
  v25 = Irp->Flags & 0xFFF1FFFF;
  Irp->MdlAddress = a2;
  Irp->RequestorMode = 0;
  Irp->UserIosb = a5;
  Irp->UserEvent = a4;
  Irp->Flags = v25 | ((BaseIoPriorityThread + 1) << 17);
  Irp->UserBuffer = (char *)a2->StartVa + a2->ByteOffset;
  Irp->Tail.Overlay.OriginalFileObject = FileObject;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  *(_BYTE *)(v23 - 72) = 3;
  *(_QWORD *)(v23 - 24) = FileObject;
  *(_DWORD *)(v23 - 64) = a2->ByteCount;
  *(_QWORD *)(v23 - 48) = *a3;
  if ( a7 )
  {
    IopSetDiskIoAttributionExtension((__int64)Irp, *(_QWORD *)(a7 + 24), (__int64)Irp->Tail.Overlay.Thread, 0);
  }
  else
  {
    IoSetDiskIoAttributionFromThread((__int64)Irp, Irp->Tail.Overlay.Thread);
  }
  if ( v9 )
  {
    IopSetDriverFlagsExtension((__int64)Irp, v9);
  }
  a5->Information = (ULONG_PTR)Irp;
  p_ThreadListEntry = &Irp->ThreadListEntry;
  Thread = Irp->Tail.Overlay.Thread;
  p_SystemCallNumber = (struct _LIST_ENTRY *)&Thread[1].SystemCallNumber;
  v29 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu )
  {
    v34 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v29 == 2 )
    {
      LODWORD(v35) = 4;
    }
    else
    {
      v35 = (-1LL << (v29 + 1)) & 4;
    }
    v34[5] |= v35;
  }
  KxAcquireSpinLock((PKSPIN_LOCK)&Thread[1].WaitBlock[0].Thread);
  Flink = p_SystemCallNumber->Flink;
  if ( p_SystemCallNumber->Flink->Blink != p_SystemCallNumber )
  {
    __fastfail(3u);
  }
  p_ThreadListEntry->Flink = Flink;
  Irp->ThreadListEntry.Blink = p_SystemCallNumber;
  Flink->Blink = p_ThreadListEntry;
  p_SystemCallNumber->Flink = p_ThreadListEntry;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)&Thread[1].WaitBlock[0].Thread, retaddr);
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)&Thread[1].WaitBlock[0].Thread, 0LL);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v42 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu && v29 <= 0xFu && v42 >= 2u )
    {
      v43 = KeGetCurrentPrcb();
      v44 = v43->SchedulerAssist;
      v45 = ~(unsigned __int16)(-1LL << (v29 + 1));
      v41 = (v45 & v44[5]) == 0;
      v44[5] &= v45;
      if ( v41 )
      {
        KiRemoveSystemWorkPriorityKick(v43);
      }
    }
  }
  __writecr8(v29);
  CurrentThread = KeGetCurrentThread();
  if ( BYTE5(CurrentThread[1].Queue) || BYTE4(CurrentThread[1].Queue) == 1 )
  {
    v32 = KeGetCurrentThread();
    v32[1].Timer.DueTime.HighPart += (a2->ByteCount + 4095) >> 12;
  }
  return IofCallDriver(DeviceObject, Irp);
}
