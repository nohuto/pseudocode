/*
 * XREFs of CcMdlWriteComplete2
 * Callers:
 *     CcMdlWriteComplete
 *     FsRtlMdlWriteCompleteDev
 * Callees:
 *     CcDecrementOpenCount
 *     CcSetDirtyInMask
 *     FsRtlIsNtstatusExpected
 *     IoFreeMdl
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MmFlushSection
 *     MmUnlockPages
 *     RtlRaiseStatus
 */

void __fastcall CcMdlWriteComplete2(PFILE_OBJECT a1, __int64 *a2, struct _MDL *a3)
{
  __int64 v3; // rbx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  CSHORT MdlFlags; // r15
  struct _MDL *v6; // rdi
  int Status; // esi
  __int16 v9; // r15
  __int64 SharedCacheMap; // r13
  struct _MDL *Next; // r12
  __int64 ByteCount; // r8
  __int64 v13; // rax
  PMDL v14; // r14
  unsigned __int64 OldIrql; // rbx
  struct _MDL *v16; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v20; // eax
  bool v21; // zf
  BOOLEAN IsNtstatusExpected; // al
  NTSTATUS v23; // ecx
  struct _IO_STATUS_BLOCK v24; // [rsp+30h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+48h] BYREF
  PMDL Mdl; // [rsp+B0h] [rbp+50h]

  Mdl = a3;
  v3 = *a2;
  v26 = *a2;
  SectionObjectPointer = a1->SectionObjectPointer;
  MdlFlags = a3->MdlFlags;
  v6 = a3;
  Status = 0;
  v24 = 0LL;
  v9 = MdlFlags & 2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  SharedCacheMap = (__int64)SectionObjectPointer->SharedCacheMap;
  do
  {
    Next = v6->Next;
    if ( v9 )
    {
      MmUnlockPages(v6);
    }
    ByteCount = v6->ByteCount;
    if ( (a1->Flags & 0x10) != 0 )
    {
      MmFlushSection((__int64 *)a1->SectionObjectPointer, (unsigned __int64 *)&v26, ByteCount, 0LL, &v24, 1);
      if ( v24.Status < 0 )
      {
        Status = v24.Status;
      }
    }
    else
    {
      CcSetDirtyInMask(SharedCacheMap, &v26, ByteCount, 0LL);
    }
    v13 = v6->ByteCount;
    v6 = Next;
    v3 += v13;
    v26 = v3;
  }
  while ( Next );
  v14 = Mdl;
  if ( v9 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(SharedCacheMap + 536) + 768LL), &LockHandle);
    CcDecrementOpenCount(SharedCacheMap);
    KxReleaseQueuedSpinLock(&LockHandle);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v20 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v21 = (v20 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v20;
        if ( v21 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
  if ( Status < 0 )
  {
    IsNtstatusExpected = FsRtlIsNtstatusExpected(Status);
    v23 = STATUS_UNEXPECTED_IO_ERROR;
    if ( IsNtstatusExpected )
    {
      v23 = Status;
    }
    RtlRaiseStatus(v23);
  }
  do
  {
    v16 = v14->Next;
    IoFreeMdl(v14);
    v14 = v16;
  }
  while ( v16 );
}
