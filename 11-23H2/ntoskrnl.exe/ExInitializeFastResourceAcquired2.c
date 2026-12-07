/*
 * XREFs of ExInitializeFastResourceAcquired2
 * Callers:
 *     ExInitializeFastResourceAcquired
 * Callees:
 *     ExInitializeFastResource2
 *     ExpAddFastOwnerEntryToThreadList2
 *     KeAbPreAcquire
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall ExInitializeFastResourceAcquired2(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR a3)
{
  struct _KTHREAD *CurrentThread; // r14
  unsigned int v5; // r15d
  __int64 v7; // rdi
  __int64 v8; // rdx
  _QWORD *v9; // rbp
  char v10; // al
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v13; // eax
  unsigned __int32 v14; // ett
  char v15; // al
  struct _KPRCB *v16; // rcx
  signed __int32 *v17; // r8
  signed __int32 v18; // eax
  signed __int32 v19; // ett

  CurrentThread = KeGetCurrentThread();
  v5 = BugCheckParameter3;
  v7 = KeAbPreAcquire(BugCheckParameter2, 0LL);
  ExInitializeFastResource2(BugCheckParameter2, v5);
  v9 = (_QWORD *)(BugCheckParameter2 + 64);
  if ( (v5 & 2) != 0 )
  {
    a3 = BugCheckParameter2 + 64;
    *(_QWORD *)BugCheckParameter2 |= 1uLL;
    *(_QWORD *)(BugCheckParameter2 + 80) = CurrentThread;
    *(_DWORD *)(BugCheckParameter2 + 96) = 1;
    if ( v7 )
    {
      v10 = 2 * *(_BYTE *)(v7 + 16);
      *(_BYTE *)(v7 + 18) = 1;
      *(_BYTE *)(BugCheckParameter2 + 100) = v10 | 1;
    }
    _disable();
    ExpAddFastOwnerEntryToThreadList2((__int64)CurrentThread, v8, 0, v9);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v13 = *SchedulerAssist;
      do
      {
        v8 = v13;
        LODWORD(v8) = v13 & 0xFFDFFFFF;
        v14 = v13;
        v13 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v13 & 0xFFDFFFFF, v13);
      }
      while ( v14 != v13 );
      if ( (v13 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  if ( (v5 & 4) != 0 )
  {
    *(_QWORD *)BugCheckParameter2 = *(_QWORD *)BugCheckParameter2 & 3LL | 4;
    if ( (_QWORD *)a3 != v9 )
    {
      *(_QWORD *)(a3 + 24) = BugCheckParameter2;
    }
    *(_QWORD *)(a3 + 16) = CurrentThread;
    *(_DWORD *)(a3 + 32) = 1;
    if ( v7 )
    {
      v15 = 2 * *(_BYTE *)(v7 + 16);
      *(_BYTE *)(v7 + 18) = 1;
      *(_BYTE *)(a3 + 36) = v15 | 1;
    }
    _disable();
    ExpAddFastOwnerEntryToThreadList2((__int64)CurrentThread, v8, 0, (_QWORD *)a3);
    v16 = KeGetCurrentPrcb();
    v17 = (signed __int32 *)v16->SchedulerAssist;
    if ( v17 )
    {
      _m_prefetchw(v17);
      v18 = *v17;
      do
      {
        v19 = v18;
        v18 = _InterlockedCompareExchange(v17, v18 & 0xFFDFFFFF, v18);
      }
      while ( v19 != v18 );
      if ( (v18 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v16);
      }
    }
    _enable();
  }
}
