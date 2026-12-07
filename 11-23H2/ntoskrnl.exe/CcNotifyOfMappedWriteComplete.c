/*
 * XREFs of CcNotifyOfMappedWriteComplete
 * Callers:
 *     MiWriteComplete
 * Callees:
 *     CcDecrementOpenCount
 *     CcIsFatalWriteError
 *     CcPostDeferredWrites
 *     CcReleaseByteRangeFromWrite
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MmGetControlAreaPartition
 */

void __fastcall CcNotifyOfMappedWriteComplete(__int64 a1, __int64 a2, unsigned int a3, NTSTATUS a4)
{
  __int64 v4; // rdi
  char v5; // r15
  __int64 v6; // rsi
  __int64 v8; // r13
  __int64 v10; // r14
  _QWORD *v11; // rbp
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v20; // eax
  bool v21; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  __int64 v23; // [rsp+88h] [rbp+10h] BYREF

  v23 = a2;
  v4 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0;
  v6 = a3;
  v8 = *(_QWORD *)(v4 + 600);
  v10 = *(_QWORD *)(v4 + 536);
  v11 = (_QWORD *)(v8 + 1104);
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v11 = (_QWORD *)(v10 + 1168);
  }
  if ( v10 != *(_QWORD *)(MmGetControlAreaPartition(a1) + 8) )
  {
    KeBugCheckEx(0x34u, 0x14B5uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  if ( a4 < 0 )
  {
    v5 = !CcIsFatalWriteError(v4, a4);
  }
  v12 = *(_QWORD *)(v4 + 48);
  if ( a2 + v6 > v12 )
  {
    if ( a2 > v12 )
    {
      goto LABEL_9;
    }
    LODWORD(v6) = v12 - a2;
  }
  if ( (_DWORD)v6 )
  {
    CcReleaseByteRangeFromWrite(v4, &v23, v6, 0LL, v5);
  }
LABEL_9:
  if ( (_QWORD *)*v11 != v11 )
  {
    CcPostDeferredWrites(v10, v8);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 768), &LockHandle);
  --*(_DWORD *)(v4 + 524);
  CcDecrementOpenCount(v4);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v13, v14, v15);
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
