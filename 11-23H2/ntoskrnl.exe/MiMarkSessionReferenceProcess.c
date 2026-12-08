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
  __int64 v4; // rdi
  __int64 *v5; // rbx
  __int64 **v6; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp+8h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  MiSessionAddProcess(a1, a2);
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  v4 = a2 + 16;
  v14 = *(_DWORD *)(a1 + 1848);
  BYTE1(v14) |= 1u;
  *(_WORD *)(a1 + 1848) = v14;
  v5 = (__int64 *)(a1 + 1184);
  v6 = *(__int64 ***)(v4 + 8);
  if ( *v6 != (__int64 *)v4 )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  v5[1] = (__int64)v6;
  *v6 = v5;
  *(_QWORD *)(v4 + 8) = v5;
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
      v11 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v12 = (v11 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v11;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
