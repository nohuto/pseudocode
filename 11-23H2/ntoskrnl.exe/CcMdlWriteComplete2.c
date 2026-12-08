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

void __fastcall CcMdlWriteComplete2(__int64 a1, __int64 *a2, struct _MDL *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  CSHORT MdlFlags; // r15
  struct _MDL *v6; // rdi
  NTSTATUS v8; // esi
  __int16 v9; // r15
  __int64 v10; // r13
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
  __int128 v24; // [rsp+30h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+48h] BYREF
  PMDL Mdl; // [rsp+B0h] [rbp+50h]

  Mdl = a3;
  v3 = *a2;
  v26 = *a2;
  v4 = *(_QWORD *)(a1 + 40);
  MdlFlags = a3->MdlFlags;
  v6 = a3;
  v8 = 0;
  v24 = 0LL;
  v9 = MdlFlags & 2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = *(_QWORD *)(v4 + 8);
  do
  {
    Next = v6->Next;
    if ( v9 )
    {
      MmUnlockPages(v6);
    }
    ByteCount = v6->ByteCount;
    if ( (*(_DWORD *)(a1 + 80) & 0x10) != 0 )
    {
      MmFlushSection(*(__int64 **)(a1 + 40), (unsigned __int64 *)&v26, ByteCount, 0LL, &v24, 1);
      if ( (int)v24 < 0 )
      {
        v8 = v24;
      }
    }
    else
    {
      CcSetDirtyInMask(v10, &v26, ByteCount, 0LL);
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
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v10 + 536) + 768LL), &LockHandle);
    CcDecrementOpenCount(v10);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
  if ( v8 < 0 )
  {
    IsNtstatusExpected = FsRtlIsNtstatusExpected(v8);
    v23 = STATUS_UNEXPECTED_IO_ERROR;
    if ( IsNtstatusExpected )
    {
      v23 = v8;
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
