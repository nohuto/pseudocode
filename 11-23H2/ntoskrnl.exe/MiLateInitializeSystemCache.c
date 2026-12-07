/*
 * XREFs of MiLateInitializeSystemCache
 * Callers:
 *     MiObtainSystemCacheView
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAcquireInStackQueuedSpinLock
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiInitializeSystemCache
 *     MmGetSessionIdEx
 */

__int64 __fastcall MiLateInitializeSystemCache(__int64 a1)
{
  ULONG_PTR v1; // rdi
  struct _KTHREAD *CurrentThread; // rsi
  struct _KTHREAD *v4; // rbp
  __int64 v5; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v7; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 OldIrql; // rbp
  char v15; // bl
  bool v17; // zf
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v21; // r10
  _DWORD *v22; // r9
  int v23; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v25; // [rsp+70h] [rbp+8h]

  v1 = a1 + 2080;
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v4 = KeGetCurrentThread();
  v5 = 0LL;
  _disable();
  AbEntrySummary = v4->AbEntrySummary;
  if ( v4->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(a1, (__int64)v4)) != 0 )
  {
    _BitScanForward(&v7, AbEntrySummary);
    v25 = v7;
    v4->AbEntrySummary = AbEntrySummary & ~(1 << v7);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v18 = *SchedulerAssist;
      do
      {
        v19 = v18;
        v18 = _InterlockedCompareExchange(SchedulerAssist, v18 & 0xFFDFFFFF, v18);
      }
      while ( v19 != v18 );
      if ( (v18 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    v5 = (__int64)(&v4[1].Process + 12 * v25);
    if ( v1 - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)v4->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v5 + 8) = SessionId;
    *(_QWORD *)v5 = v1 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v1, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v1, (__int64 *)v5, v1);
  }
  if ( v5 )
  {
    *(_BYTE *)(v5 + 18) = 1;
  }
  if ( *(_BYTE *)(a1 + 17052) )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v1);
    }
    KeAbPostRelease(v1);
    v17 = CurrentThread->SpecialApcDisable++ == -1;
    if ( !v17 )
    {
      return 1LL;
    }
    v17 = CurrentThread->ApcState.ApcListHead[0].Flink == CurrentThread->ApcState.ApcListHead;
    goto LABEL_18;
  }
  if ( (unsigned int)MiInitializeSystemCache(a1) )
  {
    KeAcquireInStackQueuedSpinLock(qword_140C67170, &LockHandle);
    *(_BYTE *)(a1 + 17052) = 1;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v11, v12, v13);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        v21 = KeGetCurrentPrcb();
        v22 = v21->SchedulerAssist;
        v23 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v17 = (v23 & v22[5]) == 0;
        v22[5] &= v23;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v21);
        }
      }
    }
    __writecr8(OldIrql);
    v15 = _InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (v15 & 2) != 0 && (v15 & 4) == 0 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v1);
    }
    KeAbPostRelease(v1);
    v17 = CurrentThread->SpecialApcDisable++ == -1;
    if ( !v17 )
    {
      return 1LL;
    }
    v17 = CurrentThread->ApcState.ApcListHead[0].Flink == CurrentThread->ApcState.ApcListHead;
LABEL_18:
    if ( !v17 )
    {
      KiCheckForKernelApcDelivery();
    }
    return 1LL;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v1);
  }
  KeAbPostRelease(v1);
  v17 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v17 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return 0LL;
}
