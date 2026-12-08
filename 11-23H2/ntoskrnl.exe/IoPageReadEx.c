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
  int BaseIoPriorityThread; // r8d
  __int64 v20; // r9
  __int64 v21; // r10
  unsigned int v22; // eax
  LIST_ENTRY *p_ThreadListEntry; // rbx
  PETHREAD Thread; // rbp
  struct _LIST_ENTRY *p_SystemCallNumber; // rsi
  unsigned __int8 v26; // r14
  struct _LIST_ENTRY *Flink; // rax
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v29; // rcx
  _DWORD *v31; // r8
  __int64 v32; // r9
  LARGE_INTEGER v33; // rcx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v37; // eax
  bool v38; // zf
  unsigned __int8 v39; // cl
  struct _KPRCB *v40; // r9
  _DWORD *v41; // r8
  int v42; // eax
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
      Irp = IopAllocateReserveIrp(v33, RelatedDeviceObject->StackSize, 0);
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
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v37 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v18 + 1));
      v38 = (v37 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v37;
      if ( v38 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v18);
  if ( v15 || (a2->MdlFlags & 0x40) != 0 && (v12 & 0x40) != 0 )
  {
    Irp->AllocationFlags |= 0x20u;
  }
  Irp->Flags = v12;
  BaseIoPriorityThread = PsGetBaseIoPriorityThread((__int64)KeGetCurrentThread());
  if ( BaseIoPriorityThread < 2 )
  {
    if ( (struct _KTHREAD *)v21 == KeGetCurrentThread() && *(_DWORD *)(v21 + 1440) )
    {
      BaseIoPriorityThread = 2;
    }
    else if ( (v10 & 1) == 0 || (a6 & 1) == 1 || ((__int64)KeGetCurrentThread()[1].Queue & 0x40) != 0 )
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
  v22 = Irp->Flags & 0xFFF1FFFF;
  Irp->MdlAddress = a2;
  Irp->RequestorMode = 0;
  Irp->UserIosb = a5;
  Irp->UserEvent = a4;
  Irp->Flags = v22 | ((BaseIoPriorityThread + 1) << 17);
  Irp->UserBuffer = (char *)a2->StartVa + a2->ByteOffset;
  Irp->Tail.Overlay.OriginalFileObject = FileObject;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  *(_BYTE *)(v20 - 72) = 3;
  *(_QWORD *)(v20 - 24) = FileObject;
  *(_DWORD *)(v20 - 64) = a2->ByteCount;
  *(_QWORD *)(v20 - 48) = *a3;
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
  v26 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v26 <= 0xFu )
  {
    v31 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v26 == 2 )
    {
      LODWORD(v32) = 4;
    }
    else
    {
      v32 = (-1LL << (v26 + 1)) & 4;
    }
    v31[5] |= v32;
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
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)&Thread[1].WaitBlock[0].Thread, retaddr);
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)&Thread[1].WaitBlock[0].Thread, 0LL);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v39 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && v26 <= 0xFu && v39 >= 2u )
    {
      v40 = KeGetCurrentPrcb();
      v41 = v40->SchedulerAssist;
      v42 = ~(unsigned __int16)(-1LL << (v26 + 1));
      v38 = (v42 & v41[5]) == 0;
      v41[5] &= v42;
      if ( v38 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v40);
      }
    }
  }
  __writecr8(v26);
  CurrentThread = KeGetCurrentThread();
  if ( BYTE5(CurrentThread[1].Queue) || BYTE4(CurrentThread[1].Queue) == 1 )
  {
    v29 = KeGetCurrentThread();
    v29[1].Timer.DueTime.HighPart += (a2->ByteCount + 4095) >> 12;
  }
  return IofCallDriver(DeviceObject, Irp);
}
