/*
 * XREFs of MiMarkSessionReferenceProcess
 * Callers:
 *     MiSessionCreate
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiSessionAddProcess
 */

void __fastcall MiMarkSessionReferenceProcess(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdi
  __int64 *v8; // rbx
  __int64 **v9; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // eax
  bool v15; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  int v17; // [rsp+50h] [rbp+8h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  MiSessionAddProcess(a1, a2);
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  v7 = a2 + 16;
  v17 = *(_DWORD *)(a1 + 1848);
  BYTE1(v17) |= 1u;
  *(_WORD *)(a1 + 1848) = v17;
  v8 = (__int64 *)(a1 + 1184);
  v9 = *(__int64 ***)(v7 + 8);
  if ( *v9 != (__int64 *)v7 )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  v8[1] = (__int64)v9;
  *v9 = v8;
  *(_QWORD *)(v7 + 8) = v8;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v4, v5, v6);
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
      v14 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v15 = (v14 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v14;
      if ( v15 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
