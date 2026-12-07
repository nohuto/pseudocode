/*
 * XREFs of MiFreeMdlTracker
 * Callers:
 *     MmUnlockPages
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiValidateMdlTracker
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiFreeMdlTracker(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  PEPROCESS v2; // rdi
  unsigned __int64 v5; // rsi
  unsigned __int64 *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 *v10; // rbx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v2 = *(PEPROCESS *)(BugCheckParameter2 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v2 || (v2 = PsInitialSystemProcess) != 0LL )
  {
    v5 = v2[1].ActiveProcessors.StaticBitmap[11];
    if ( v5 )
    {
      v6 = 0LL;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 24), &LockHandle);
      v10 = *(unsigned __int64 **)v5;
      while ( v10 )
      {
        if ( BugCheckParameter2 >= v10[3] )
        {
          if ( BugCheckParameter2 <= v10[3] )
          {
            break;
          }
          v10 = (unsigned __int64 *)v10[1];
        }
        else
        {
          v10 = (unsigned __int64 *)*v10;
        }
      }
      if ( v10 )
      {
        v6 = v10;
        MiValidateMdlTracker((ULONG_PTR)v10, 0);
        RtlAvlRemoveNode((unsigned __int64 *)v5, v10);
        *(_QWORD *)(v5 + 16) -= a2;
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v7, v8, v9);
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
          v15 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v16 = (v15 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v15;
          if ( v16 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      if ( v6 )
      {
        ExFreeToNPagedLookasideList(&stru_140C683C0, v6);
      }
      else if ( *(_DWORD *)(v5 + 32) )
      {
        KeBugCheckEx(
          0x76u,
          1uLL,
          BugCheckParameter2,
          v2[1].Affinity.StaticBitmap[14],
          v2[1].ActiveProcessors.StaticBitmap[11]);
      }
    }
  }
  return 1LL;
}
