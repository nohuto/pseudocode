/*
 * XREFs of KiIdleSchedule
 * Callers:
 *     KiIdleLoop
 * Callees:
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiEndThreadCycleAccumulation
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThread
 *     KiSendHeteroRescheduleIntRequest
 *     KiStartThreadCycleAccumulation
 */

__int64 **__fastcall KiIdleSchedule(__int64 a1)
{
  __int64 v2; // r9
  __int64 v3; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  __int64 **v6; // rax
  __int64 **v7; // rdi
  __int64 v8; // rdx
  struct _KPRCB *v9; // rcx
  signed __int32 *v10; // r8
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  __int64 v16; // [rsp+30h] [rbp+8h] BYREF

  v16 = 0LL;
  KiAcquirePrcbLocksForIsolationUnit(a1, 0, &v16);
  *(_BYTE *)(a1 + 13243) = 0;
  v3 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 16) == v3 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  _disable();
  LOBYTE(v2) = 1;
  KiEndThreadCycleAccumulation(a1, v3, 0LL, v2);
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v12 = *SchedulerAssist;
    do
    {
      v13 = v12;
      v12 = _InterlockedCompareExchange(SchedulerAssist, v12 & 0xFFDFFFFF, v12);
    }
    while ( v13 != v12 );
    if ( (v12 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
  v6 = KiSearchForNewThread(a1, 1, &v16);
  v7 = v6;
  if ( !v6 )
  {
    goto LABEL_5;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = v6;
  if ( *((_BYTE *)v6 + 388) == 1 )
  {
    *((_DWORD *)v6 + 33) = *((_DWORD *)v6 + 33) - *((_DWORD *)v6 + 109) + SharedUserData.TickCount.LowPart;
  }
  *((_BYTE *)v6 + 388) = 2;
  KiReleasePrcbLocksForIsolationUnit(&v16);
  if ( v7 == *(__int64 ***)(a1 + 24) )
  {
    v7 = 0LL;
LABEL_5:
    if ( KeHeteroSystem && !KeHeteroSystemVirtual )
    {
      KiSendHeteroRescheduleIntRequest((_QWORD *)a1);
    }
    v8 = *(_QWORD *)(a1 + 24);
    _disable();
    KiStartThreadCycleAccumulation(a1, v8, 1);
    v9 = KeGetCurrentPrcb();
    v10 = (signed __int32 *)v9->SchedulerAssist;
    if ( v10 )
    {
      _m_prefetchw(v10);
      v14 = *v10;
      do
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange(v10, v14 & 0xFFDFFFFF, v14);
      }
      while ( v15 != v14 );
      if ( (v14 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v9);
      }
    }
    _enable();
  }
  return v7;
}
