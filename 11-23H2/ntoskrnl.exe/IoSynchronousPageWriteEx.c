/*
 * XREFs of IoSynchronousPageWriteEx
 * Callers:
 *     IoSynchronousPageWrite
 *     IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 *     MiFlushSectionInternal
 *     MiSynchronousPageWrite
 * Callees:
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateBackpocketIrp
 *     IopAllocateIrpExReturn
 *     IopAllocateReserveIrp
 *     IopSetDiskIoAttributionExtension
 *     IoSetDiskIoAttributionFromThread
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     MmIsFileObjectAPagingFile
 *     PsGetIoPriorityThread
 */

NTSTATUS __fastcall IoSynchronousPageWriteEx(
        struct _FILE_OBJECT *a1,
        struct _MDL *a2,
        _QWORD *a3,
        struct _KEVENT *a4,
        char a5,
        __int64 a6,
        struct _IO_STATUS_BLOCK *a7)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  PDEVICE_OBJECT RelatedDeviceObject; // rbp
  IRP *Irp; // rbx
  __int64 v14; // r9
  int IoPriorityThread; // r10d
  unsigned int v16; // eax
  PETHREAD Thread; // r14
  LIST_ENTRY *p_ThreadListEntry; // rdi
  struct _LIST_ENTRY *p_SystemCallNumber; // rsi
  unsigned __int8 CurrentIrql; // r15
  struct _LIST_ENTRY *Flink; // rax
  _DWORD *SchedulerAssist; // r8
  __int64 v24; // r9
  struct _KTHREAD *CurrentThread; // rax
  LARGE_INTEGER v26; // rcx
  unsigned __int8 v27; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v29; // r8
  int v30; // eax
  bool v31; // zf

  SectionObjectPointer = a1->SectionObjectPointer;
  if ( SectionObjectPointer && SectionObjectPointer->SharedCacheMap )
  {
    __incgsdword(0x8474u);
    __addgsdword(0x8478u, (a2->ByteCount + 4095) >> 12);
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(a1);
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  if ( Irp )
  {
    goto LABEL_5;
  }
  if ( (unsigned int)MmIsFileObjectAPagingFile((unsigned __int64)a1) )
  {
    _InterlockedIncrement(&IoSynchronousPageWriteIrpAllocationFailure);
    Irp = IopAllocateReserveIrp(v26, RelatedDeviceObject->StackSize, 1);
    if ( Irp )
    {
      goto LABEL_5;
    }
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  _InterlockedIncrement(&IoSynchronousPageWriteNonPagefileIrpAllocationFailure);
  Irp = IopAllocateBackpocketIrp((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  if ( !Irp )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
LABEL_5:
  Irp->AllocationFlags |= 0x20u;
  Irp->MdlAddress = a2;
  Irp->Flags = 67;
  IoPriorityThread = PsGetIoPriorityThread((__int64)KeGetCurrentThread());
  if ( IoPriorityThread < 2 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( (CurrentThread->MiscFlags & 0x400) != 0
      || CurrentThread->PreviousMode == 1
      || ((__int64)KeGetCurrentThread()[1].Queue & 0x40) != 0
      || KeGetCurrentThread()[1].TrapFrame == (_KTRAP_FRAME *)2 )
    {
      ++IoPagingWriteLowPriorityCount;
    }
    else
    {
      ++IoPagingWriteLowPriorityBumpedCount;
      IoPriorityThread = 2;
    }
  }
  v16 = Irp->Flags & 0xFFF1FFFF;
  Irp->RequestorMode = 0;
  Irp->UserEvent = a4;
  Irp->UserIosb = a7;
  Irp->Flags = v16 | ((IoPriorityThread + 1) << 17);
  Irp->UserBuffer = (char *)a2->StartVa + a2->ByteOffset;
  Irp->Tail.Overlay.OriginalFileObject = a1;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  *(_BYTE *)(v14 - 72) = 4;
  *(_DWORD *)(v14 - 64) = a2->ByteCount;
  *(_QWORD *)(v14 - 48) = *a3;
  *(_BYTE *)(v14 - 70) |= a5;
  *(_QWORD *)(v14 - 24) = a1;
  if ( a6 )
  {
    IopSetDiskIoAttributionExtension((__int64)Irp, *(_QWORD *)(a6 + 24), (__int64)Irp->Tail.Overlay.Thread, 0);
  }
  else
  {
    IoSetDiskIoAttributionFromThread((__int64)Irp, Irp->Tail.Overlay.Thread);
  }
  Thread = Irp->Tail.Overlay.Thread;
  p_ThreadListEntry = &Irp->ThreadListEntry;
  p_SystemCallNumber = (struct _LIST_ENTRY *)&Thread[1].SystemCallNumber;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v24) = 4;
    }
    else
    {
      v24 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v24;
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
  KxReleaseSpinLock((volatile signed __int64 *)&Thread[1].WaitBlock[0].Thread);
  if ( (_DWORD)KiIrqlFlags )
  {
    v27 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v27 <= 0xFu && CurrentIrql <= 0xFu && v27 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v29 = CurrentPrcb->SchedulerAssist;
      v30 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v31 = (v30 & v29[5]) == 0;
      v29[5] &= v30;
      if ( v31 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  return IofCallDriver(RelatedDeviceObject, Irp);
}
