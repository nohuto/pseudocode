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
  unsigned int v13; // r10d
  __int64 *v14; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *SchedulerAssist; // rdx
  bool v17; // zf
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *v19; // r10
  _DWORD *v20; // r9
  __int64 v22; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v23; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD v24[84]; // [rsp+30h] [rbp-D0h] BYREF

  v3 = *(unsigned __int8 *)(a2 + 390);
  v4 = *(_BYTE *)(a2 + 112);
  v22 = 0LL;
  if ( (v4 & 0x38) != 0 )
  {
    if ( (v4 & 0x18) != 0 )
    {
      if ( (v4 & 8) != 0 )
      {
        _interlockedbittestandset((volatile signed __int32 *)(a2 + 120), 0xCu);
      }
      v23 = 0LL;
      v7 = 0;
      memset(v24, 0, sizeof(v24));
      KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 0, &v22);
      if ( !a1->NextThread )
      {
        KiStartRescheduleContext((__int64)v24, &v22, 0LL);
        RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(v24, (__int64)a1);
        KiAdjustRescheduleContextEntryForThreadRemoval(RescheduleContextEntryForPrcb, v9, 0, 1);
        if ( (v12 & 2) != 0 )
        {
          LOBYTE(v10) = v24[0];
          v13 = 0;
          if ( LOBYTE(v24[0]) )
          {
            do
            {
              v14 = (__int64 *)&v24[10 * v13 + 4];
              if ( v14 != v11 )
              {
                KiAdjustRescheduleContextEntryForThreadRemoval(v14, v10, 0, 1);
                LOBYTE(v10) = v24[0];
              }
              ++v13;
            }
            while ( v13 < (unsigned __int8)v10 );
          }
          v24[1] = 0;
        }
        KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v24, (__int64)&v23);
        v7 = KiCommitRescheduleContext((unsigned __int8 *)v24, a1, 0, &v23);
      }
      KiReleasePrcbLocksForIsolationUnit(&v22);
      if ( v7 )
      {
        KiCompleteRescheduleContext(v24, (__int64)a1);
        KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
      }
      KiProcessDeferredReadyList((__int64)a1, &v23, v3);
    }
    else
    {
      KiCheckForThreadDispatch(a1, 1u);
      KiDeliverApc(0, 0LL, 0LL);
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
            v17 = (SchedulerAssist[5] & 0xFFFF0001) == 0;
            v6 = SchedulerAssist[5] & 0xFFFF0001;
            SchedulerAssist[5] = v6;
            if ( v17 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
      }
      __writecr8(0LL);
    }
  }
  else if ( a3 )
  {
    LOBYTE(v6) = KiCheckForThreadDispatch(a1, v3);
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
        v19 = KeGetCurrentPrcb();
        v20 = v19->SchedulerAssist;
        v6 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
        v17 = (v6 & v20[5]) == 0;
        v20[5] &= v6;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v19);
        }
      }
    }
    __writecr8(v3);
  }
  return v6;
}
