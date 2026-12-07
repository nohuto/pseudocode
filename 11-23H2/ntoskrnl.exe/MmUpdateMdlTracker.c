/*
 * XREFs of MmUpdateMdlTracker
 * Callers:
 *     IopProbeAndLockPages
 *     IopProbeAndLockPages_0
 *     IopProbeAndLockPages_1
 *     IopProbeAndLockPages_2
 *     IopXxxControlFile
 *     NtWriteFileGather
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall MmUpdateMdlTracker(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  PEPROCESS v3; // r9
  __int64 result; // rax
  unsigned int v5; // edi
  unsigned __int64 i; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v17; // edx
  bool v18; // zf
  _KLOCK_QUEUE_HANDLE v19; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(PEPROCESS *)(a1 + 16);
  result = 0LL;
  v5 = 0;
  v19.LockQueue = 0LL;
  if ( !v3 )
  {
    v3 = PsInitialSystemProcess;
  }
  *(_QWORD *)&v19.OldIrql = 0LL;
  i = v3[1].ActiveProcessors.StaticBitmap[11];
  if ( i )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(i + 24), &v19);
LABEL_5:
    for ( i = *(_QWORD *)i; i; i = *(_QWORD *)(i + 8) )
    {
      if ( a1 < *(_QWORD *)(i + 24) )
      {
        goto LABEL_5;
      }
      if ( a1 <= *(_QWORD *)(i + 24) )
      {
        break;
      }
    }
    if ( i && (a2 || a3) )
    {
      *(_QWORD *)(i + 72) = a2;
      *(_QWORD *)(i + 80) = a3;
      *(_OWORD *)(i + 88) = 0LL;
      *(_OWORD *)(i + 104) = 0LL;
      *(_OWORD *)(i + 120) = 0LL;
    }
    KxReleaseQueuedSpinLock((signed __int64)&v19, v10, v11, v12);
    OldIrql = v19.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v19.OldIrql <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v17 = ~(unsigned __int16)(-1LL << (v19.OldIrql + 1));
        v18 = (v17 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v17;
        if ( v18 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    LOBYTE(v5) = i != 0;
    return v5;
  }
  return result;
}
