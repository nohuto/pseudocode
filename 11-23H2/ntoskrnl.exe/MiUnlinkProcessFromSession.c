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
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 *v5; // rcx
  __int64 *v6; // rdx
  __int64 **v7; // rax
  __int64 v8; // rdx
  __int64 *v9; // rcx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // eax
  bool v15; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  v4 = *(_QWORD *)(a1 + 1368);
  if ( v4 )
  {
    v5 = (__int64 *)(a1 + 1184);
    if ( *(_QWORD *)(a1 + 1184) )
    {
      if ( (*(_BYTE *)(a1 + 1849) & 1) != 0 && !*(_QWORD *)(v4 + 608) )
      {
        *(_QWORD *)(v4 + 608) = 1LL;
      }
      v6 = (__int64 *)*v5;
      v7 = *(__int64 ***)(a1 + 1192);
      if ( *(__int64 **)(*v5 + 8) != v5 || *v7 != v5 )
      {
LABEL_13:
        __fastfail(3u);
      }
      *v7 = v6;
      v6[1] = (__int64)v7;
    }
  }
  v8 = *(_QWORD *)(a1 + 1984);
  v9 = *(__int64 **)(a1 + 1992);
  if ( *(_QWORD *)(v8 + 8) != a1 + 1984 || *v9 != a1 + 1984 )
  {
    goto LABEL_13;
  }
  *v9 = v8;
  *(_QWORD *)(v8 + 8) = v9;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v8, v2, v3);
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
