/*
 * XREFs of KiExitThreadWait
 * Callers:
 *     KiCommitThreadWait
 *     KiFastExitThreadWait
 *     KiSatisfyThreadWait
 * Callees:
 *     __security_check_cookie
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAdjustRescheduleContextEntryForThreadRemoval
 *     KiCheckForThreadDispatch
 *     KiCommitRescheduleContext
 *     KiCompleteRescheduleContext
 *     KiDeliverApc
 *     KiFindRescheduleContextEntryForPrcb
 *     KiFlushSoftwareInterruptBatch
 *     KiProcessDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     memset
 */

char __fastcall KiExitThreadWait(struct _KPRCB *a1, __int64 a2, char a3)
{
  unsigned __int64 v3; // rdi
  char v4; // al
  unsigned int v6; // eax
  char v7; // si
  __int64 *RescheduleContextEntryForPrcb; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 *v11; // r11
  char v12; // r10
  __int64 v13; // r8
  unsigned int v14; // r10d
  __int64 *v15; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *SchedulerAssist; // rdx
  bool v18; // zf
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *v20; // r10
  _DWORD *v21; // r9
  __int64 v23; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v24; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD v25[84]; // [rsp+30h] [rbp-D0h] BYREF

  v3 = *(unsigned __int8 *)(a2 + 390);
  v4 = *(_BYTE *)(a2 + 112);
  v23 = 0LL;
  if ( (v4 & 0x38) != 0 )
  {
    if ( (v4 & 0x18) != 0 )
    {
      if ( (v4 & 8) != 0 )
      {
        _interlockedbittestandset((volatile signed __int32 *)(a2 + 120), 0xCu);
      }
      v24 = 0LL;
      v7 = 0;
      memset(v25, 0, sizeof(v25));
      KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 0, &v23);
      if ( !a1->NextThread )
      {
        KiStartRescheduleContext((__int64)v25, &v23, 0LL);
        RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(v25, (__int64)a1);
        KiAdjustRescheduleContextEntryForThreadRemoval(RescheduleContextEntryForPrcb, v9, 0, 1);
        if ( (v12 & 2) != 0 )
        {
          LOBYTE(v10) = v25[0];
          v14 = 0;
          if ( LOBYTE(v25[0]) )
          {
            do
            {
              v15 = (__int64 *)&v25[10 * v14 + 4];
              if ( v15 != v11 )
              {
                KiAdjustRescheduleContextEntryForThreadRemoval(v15, v10, 0, 1);
                LOBYTE(v10) = v25[0];
              }
              ++v14;
            }
            while ( v14 < (unsigned __int8)v10 );
          }
          v25[1] = 0;
        }
        KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v25, (__int64)&v24);
        v7 = KiCommitRescheduleContext((unsigned __int8 *)v25, a1, 0, &v24);
      }
      KiReleasePrcbLocksForIsolationUnit(&v23);
      if ( v7 )
      {
        KiCompleteRescheduleContext(v25, (__int64)a1);
        KiFlushSoftwareInterruptBatch((__int64)&a1->DeferredDispatchInterrupts);
      }
      LOBYTE(v13) = v3;
      LOBYTE(v6) = KiProcessDeferredReadyList(a1, &v24, v13);
    }
    else
    {
      KiCheckForThreadDispatch((__int64)a1, 1u);
      LOBYTE(v6) = KiDeliverApc(0LL, 0LL, 0LL);
      if ( (_DWORD)KiIrqlFlags )
      {
        LOBYTE(v6) = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 )
        {
          LOBYTE(v6) = v6 - 2;
          if ( (unsigned __int8)v6 <= 0xDu )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v18 = (SchedulerAssist[5] & 0xFFFF0001) == 0;
            v6 = SchedulerAssist[5] & 0xFFFF0001;
            SchedulerAssist[5] = v6;
            if ( v18 )
            {
              LOBYTE(v6) = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
      }
      __writecr8(0LL);
    }
  }
  else if ( a3 )
  {
    LOBYTE(v6) = KiCheckForThreadDispatch((__int64)a1, v3);
  }
  else
  {
    LOBYTE(v6) = (_BYTE)KiIrqlFlags;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v3 <= 0xFu
        && CurrentIrql >= 2u )
      {
        v20 = KeGetCurrentPrcb();
        v21 = v20->SchedulerAssist;
        v6 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
        v18 = (v6 & v21[5]) == 0;
        v21[5] &= v6;
        if ( v18 )
        {
          LOBYTE(v6) = KiRemoveSystemWorkPriorityKick(v20);
        }
      }
    }
    __writecr8(v3);
  }
  return v6;
}
