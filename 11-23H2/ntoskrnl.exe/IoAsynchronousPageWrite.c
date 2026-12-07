/*
 * XREFs of IoAsynchronousPageWrite
 * Callers:
 *     MiGatherMappedPages
 *     MiGatherPagefilePages
 *     MiIssueAsynchronousFlush
 * Callees:
 *     _guard_dispatch_icall
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateBackpocketIrp
 *     IopAllocateIrpExReturn
 *     IopAllocateReserveIrp
 *     IopQueueThreadIrp
 *     IopSetDiskIoAttributionExtension
 *     IoSetDiskIoAttributionFromThread
 *     KiRemoveSystemWorkPriorityKick
 *     MmIsFileObjectAPagingFile
 *     StRtlIoStorInfoSetNvCachePriority
 */

NTSTATUS __fastcall IoAsynchronousPageWrite(
        struct _FILE_OBJECT *a1,
        struct _MDL *a2,
        LARGE_INTEGER *a3,
        void (__fastcall *a4)(void *, struct _IO_STATUS_BLOCK *, _QWORD),
        void *a5,
        int a6,
        int a7,
        char a8,
        __int64 a9,
        struct _IO_STATUS_BLOCK *a10,
        IRP **a11)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  PDEVICE_OBJECT RelatedDeviceObject; // rdi
  IRP *Irp; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  struct _KTHREAD *CurrentThread; // rdx
  NTSTATUS result; // eax
  unsigned __int8 CurrentIrql; // bl
  LARGE_INTEGER v22; // rcx
  PIRP ReserveIrp; // rax
  unsigned __int8 v24; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v27; // eax
  bool v28; // zf

  SectionObjectPointer = a1->SectionObjectPointer;
  if ( SectionObjectPointer && SectionObjectPointer->SharedCacheMap )
  {
    __incgsdword(0x8474u);
    __addgsdword(0x8478u, (a2->ByteCount + 4095) >> 12);
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(a1);
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  if ( !Irp )
  {
    if ( (unsigned int)MmIsFileObjectAPagingFile((unsigned __int64)a1) )
    {
      _InterlockedAdd(&IoAsynchronousPageWriteIrpAllocationFailure, 1u);
      ReserveIrp = IopAllocateReserveIrp(v22, RelatedDeviceObject->StackSize, 1);
    }
    else
    {
      _InterlockedAdd(&IoAsynchronousPageWriteNonPagefileIrpAllocationFailure, 1u);
      ReserveIrp = IopAllocateBackpocketIrp((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
    }
    Irp = ReserveIrp;
    if ( !ReserveIrp )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  if ( a11 )
  {
    *a11 = Irp;
  }
  Irp->AllocationFlags |= 0x20u;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Irp->MdlAddress = a2;
  Irp->Flags = ((a6 + 1) << 17) | 3;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  Irp->Tail.Overlay.OriginalFileObject = a1;
  Irp->UserBuffer = (char *)a2->StartVa + a2->ByteOffset;
  Irp->RequestorMode = 0;
  Irp->UserIosb = a10;
  Irp->Overlay.AllocationSize.QuadPart = (LONGLONG)a4;
  Irp->Overlay.AsynchronousParameters.UserApcContext = a5;
  CurrentStackLocation[-1].MajorFunction = 4;
  CurrentStackLocation[-1].Parameters.Read.Length = a2->ByteCount;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset = *a3;
  CurrentStackLocation[-1].Flags |= a8;
  CurrentStackLocation[-1].FileObject = a1;
  CurrentThread = KeGetCurrentThread();
  if ( a9 )
  {
    IopSetDiskIoAttributionExtension((__int64)Irp, *(_QWORD *)(a9 + 24), (__int64)CurrentThread, 0);
  }
  else
  {
    IoSetDiskIoAttributionFromThread((__int64)Irp, CurrentThread);
  }
  IopQueueThreadIrp((__int64)Irp);
  if ( a7 )
  {
    StRtlIoStorInfoSetNvCachePriority((__int64)Irp, a7);
  }
  result = IofCallDriver(RelatedDeviceObject, Irp);
  if ( (result & 0xC0000000) == 0xC0000000 )
  {
    a10->Information = 0LL;
    a10->Status = result;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(1uLL);
    a4(a5, a10, 0LL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v24 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && CurrentIrql <= 0xFu && v24 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v27 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v28 = (v27 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v27;
        if ( v28 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
    return STATUS_PENDING;
  }
  return result;
}
