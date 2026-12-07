/*
 * XREFs of MiSendParkedCoreUpdateToAllChildPartitions
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MiIterateOverPartitions
 *     MmGetSessionIdEx
 */

void __fastcall MiSendParkedCoreUpdateToAllChildPartitions(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  struct _KTHREAD *v2; // rdi
  __int64 v3; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v5; // ecx
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  int SessionId; // eax
  bool v12; // zf
  unsigned __int64 v13; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v15; // r10
  _DWORD *v16; // r9
  int v17; // eax
  unsigned __int8 v18; // al
  struct _KPRCB *v19; // r9
  int v20; // eax
  _DWORD *v21; // r8
  unsigned int v22; // [rsp+58h] [rbp+10h]

  CurrentThread = KeGetCurrentThread();
  while ( 1 )
  {
    --CurrentThread->SpecialApcDisable;
    v2 = KeGetCurrentThread();
    v3 = 0LL;
    _disable();
    AbEntrySummary = v2->AbEntrySummary;
    if ( v2->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(a1, (__int64)v2)) != 0 )
    {
      _BitScanForward(&v5, AbEntrySummary);
      v22 = v5;
      v2->AbEntrySummary = AbEntrySummary & ~(1 << v5);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v8 = *SchedulerAssist;
        do
        {
          v9 = v8;
          v8 = _InterlockedCompareExchange(SchedulerAssist, v8 & 0xFFDFFFFF, v8);
        }
        while ( v9 != v8 );
        if ( (v8 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
      v3 = (__int64)(&v2[1].Process + 12 * v22);
      if ( (unsigned __int64)&qword_140C67448 - qword_140C65AA8 >= 0x8000000000LL )
      {
        SessionId = -1;
      }
      else
      {
        SessionId = MmGetSessionIdEx((__int64)v2->ApcState.Process);
      }
      *(_DWORD *)(v3 + 8) = SessionId;
      *(_QWORD *)v3 = (unsigned __int64)&qword_140C67448 & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140C67448, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140C67448, (__int64 *)v3, (__int64)&qword_140C67448);
    }
    if ( v3 )
    {
      *(_BYTE *)(v3 + 18) = 1;
    }
    MiIterateOverPartitions((void (__fastcall *)(__int64, __int64))MiMoveBackgroundZeroThreads, 0LL);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C67448, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C67448);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C67448);
    v12 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v12 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    v13 = ExAcquireSpinLockExclusive(&dword_140C66C80);
    if ( stru_140C66D90.Parameter == (void *)1 )
    {
      break;
    }
    stru_140C66D90.Parameter = (void *)1;
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C66C80);
    a1 = (unsigned int)KiIrqlFlags;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v13 <= 0xFu
        && CurrentIrql >= 2u )
      {
        v15 = KeGetCurrentPrcb();
        a1 = (unsigned int)(v13 + 1);
        v16 = v15->SchedulerAssist;
        v17 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v13 + 1));
        v12 = (v17 & v16[5]) == 0;
        v16[5] &= v17;
        if ( v12 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v15);
        }
      }
    }
    __writecr8(v13);
  }
  stru_140C66D90.Parameter = 0LL;
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C66C80);
  if ( (_DWORD)KiIrqlFlags )
  {
    v18 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu && (unsigned __int8)v13 <= 0xFu && v18 >= 2u )
    {
      v19 = KeGetCurrentPrcb();
      v20 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v13 + 1));
      v21 = v19->SchedulerAssist;
      v12 = (v20 & v21[5]) == 0;
      v21[5] &= v20;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v19);
      }
    }
  }
  __writecr8(v13);
}
