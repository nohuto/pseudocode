/*
 * XREFs of MmResourcesAvailable
 * Callers:
 *     ExAllocatePool3
 *     ExpAllocatePoolWithTagPriority
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAcquireInStackQueuedSpinLock
 *     KePulseEvent
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiFreeExcessSegments
 *     MiIssuePageExtendRequest
 *     MmGetSessionIdEx
 */

__int64 __fastcall MmResourcesAvailable(char a1, unsigned __int64 a2, int a3)
{
  __int64 v3; // rdi
  int v4; // r10d
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned int v7; // ebx
  unsigned __int64 v8; // rcx
  unsigned __int64 v10; // rcx
  struct _KTHREAD *CurrentThread; // r14
  struct _KTHREAD *v12; // rsi
  unsigned int AbEntrySummary; // eax
  unsigned int v14; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  int SessionId; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v25; // r10
  _DWORD *v26; // r9
  int v27; // edx
  bool v28; // zf
  __int64 v29; // rdx
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v30; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v32; // [rsp+60h] [rbp+8h]

  v3 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = a1 & 1;
  if ( (a1 & 1) != 0 )
  {
    v5 = qword_140C699F8 - qword_140C699E8;
  }
  else
  {
    v5 = MiState[0] - qword_140C65548;
  }
  v6 = v5 << 12;
  v7 = 0;
  if ( a3 == 16 )
  {
    v8 = a2 + 0x80000;
  }
  else
  {
    v8 = a2 + 0x200000;
  }
  if ( v8 <= v6 )
  {
    if ( v4 )
    {
      v10 = qword_140C6F508 - qword_140C6F9A8;
      if ( qword_140C6F9A8 > (unsigned __int64)qword_140C6F508 )
      {
        v10 = 0LL;
      }
      if ( (a2 >> 12) + ((a2 & 0xFFF) != 0) > v10 )
      {
        MiIssuePageExtendRequest((__int64)&MiSystemPartition, (a2 >> 12) + ((a2 & 0xFFF) != 0), 2, 0);
        goto LABEL_15;
      }
    }
    v8 = a2 + 10485760;
    if ( a2 + 10485760 < v6 || qword_140C6F790 < 0x40000 )
    {
      return 1LL;
    }
    v7 = 1;
  }
  if ( v4 )
  {
LABEL_15:
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v12 = KeGetCurrentThread();
    _disable();
    AbEntrySummary = v12->AbEntrySummary;
    if ( v12->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v8, (__int64)v12)) != 0 )
    {
      _BitScanForward(&v14, AbEntrySummary);
      v32 = v14;
      v12->AbEntrySummary = AbEntrySummary & ~(1 << v14);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v17 = *SchedulerAssist;
        do
        {
          v18 = v17;
          v17 = _InterlockedCompareExchange(SchedulerAssist, v17 & 0xFFDFFFFF, v17);
        }
        while ( v18 != v17 );
        if ( (v17 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
      v3 = (__int64)(&v12[1].Process + 12 * v32);
      if ( (unsigned __int64)&qword_140C699D8 - qword_140C65AA8 < 0x8000000000LL )
      {
        SessionId = MmGetSessionIdEx((__int64)v12->ApcState.Process);
      }
      else
      {
        SessionId = -1;
      }
      *(_DWORD *)(v3 + 8) = SessionId;
      *(_QWORD *)v3 = (unsigned __int64)&qword_140C699D8 & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140C699D8, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140C699D8, v3, &qword_140C699D8);
    }
    if ( v3 )
    {
      *(_BYTE *)(v3 + 18) = 1;
    }
    if ( !qword_140C6B610->Header.SignalState )
    {
      KePulseEvent(qword_140C6B610, 0, 0);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C699D8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C699D8);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C699D8);
    v28 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v28 )
    {
      v30 = &CurrentThread->152;
      if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v30->ApcState.ApcListHead[0].Flink != v30 )
      {
        KiCheckForKernelApcDelivery(v30, v29);
      }
    }
    goto LABEL_50;
  }
  KeAcquireInStackQueuedSpinLock(&qword_140C6F300, &LockHandle);
  if ( !qword_140C6B620->Header.SignalState )
  {
    KePulseEvent(qword_140C6B620, 0, 0);
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v20, v21, v22);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && CurrentIrql >= 2u )
    {
      v25 = KeGetCurrentPrcb();
      v26 = v25->SchedulerAssist;
      v27 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v28 = (v27 & v26[5]) == 0;
      v26[5] &= v27;
      if ( v28 )
      {
        KiRemoveSystemWorkPriorityKick(v25);
      }
    }
  }
  __writecr8(OldIrql);
LABEL_50:
  MiFreeExcessSegments();
  return v7;
}
