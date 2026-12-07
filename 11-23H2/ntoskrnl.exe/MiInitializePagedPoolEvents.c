/*
 * XREFs of MiInitializePagedPoolEvents
 * Callers:
 *     MiInitializeMemoryEvents
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeResetEvent
 *     KeSetEvent
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MiFreePoolPagesLeft
 *     MmGetSessionIdEx
 */

void __fastcall MiInitializePagedPoolEvents(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  struct _KTHREAD *v2; // rdi
  __int64 v3; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v5; // ecx
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  int SessionId; // eax
  unsigned __int64 v10; // rbx
  char v11; // al
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  unsigned int v15; // [rsp+40h] [rbp+8h]

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v2 = KeGetCurrentThread();
  v3 = 0LL;
  _disable();
  AbEntrySummary = v2->AbEntrySummary;
  if ( v2->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(a1, (__int64)v2)) != 0 )
  {
    _BitScanForward(&v5, AbEntrySummary);
    v15 = v5;
    v2->AbEntrySummary = AbEntrySummary & ~(1 << v5);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v13 = *SchedulerAssist;
      do
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange(SchedulerAssist, v13 & 0xFFDFFFFF, v13);
      }
      while ( v14 != v13 );
      if ( (v13 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    v3 = (__int64)(&v2[1].Process + 12 * v15);
    if ( (unsigned __int64)&qword_140C699D8 - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)v2->ApcState.Process);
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
    ExfAcquirePushLockExclusiveEx(&qword_140C699D8, (__int64 *)v3, (__int64)&qword_140C699D8);
  }
  if ( v3 )
  {
    *(_BYTE *)(v3 + 18) = 1;
  }
  v10 = MiFreePoolPagesLeft(6);
  if ( v10 < qword_140C65568 )
  {
    KeResetEvent(qword_140C6B618);
  }
  else
  {
    KeSetEvent(qword_140C6B618, 0, 0);
  }
  if ( v10 <= qword_140C65560 )
  {
    KeSetEvent(qword_140C6B610, 0, 0);
  }
  else
  {
    KeResetEvent(qword_140C6B610);
  }
  v11 = _InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C699D8, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (v11 & 2) != 0 && (v11 & 4) == 0 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C699D8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C699D8);
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
