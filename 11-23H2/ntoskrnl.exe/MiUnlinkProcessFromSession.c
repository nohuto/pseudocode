/*
 * XREFs of MiUnlinkProcessFromSession
 * Callers:
 *     MiDeleteFinalPageTables
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall MiUnlinkProcessFromSession(__int64 a1)
{
  __int64 v2; // rdx
  __int64 *v3; // rcx
  __int64 *v4; // rdx
  __int64 **v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  bool v13; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  v2 = *(_QWORD *)(a1 + 1368);
  if ( v2 )
  {
    v3 = (__int64 *)(a1 + 1184);
    if ( *(_QWORD *)(a1 + 1184) )
    {
      if ( (*(_BYTE *)(a1 + 1849) & 1) != 0 && !*(_QWORD *)(v2 + 608) )
      {
        *(_QWORD *)(v2 + 608) = 1LL;
      }
      v4 = (__int64 *)*v3;
      v5 = *(__int64 ***)(a1 + 1192);
      if ( *(__int64 **)(*v3 + 8) != v3 || *v5 != v3 )
      {
LABEL_13:
        __fastfail(3u);
      }
      *v5 = v4;
      v4[1] = (__int64)v5;
    }
  }
  v6 = *(_QWORD *)(a1 + 1984);
  v7 = *(_QWORD **)(a1 + 1992);
  if ( *(_QWORD *)(v6 + 8) != a1 + 1984 || *v7 != a1 + 1984 )
  {
    goto LABEL_13;
  }
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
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
      v12 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v13 = (v12 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v12;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
