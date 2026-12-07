/*
 * XREFs of CmpCompleteLazyWrite
 * Callers:
 *     CmpLazyWriteWorker
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeSetCoalescableTimer
 *     KiQueryUnbiasedInterruptTime
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall CmpCompleteLazyWrite(PKTIMER Timer, __int64 *a2)
{
  volatile signed __int64 *p_DueTime; // r15
  __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // rdi
  ULONG v9; // r14d
  unsigned __int64 UnbiasedInterruptTime; // rax
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // r11
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf

  p_DueTime = (volatile signed __int64 *)&Timer[2].DueTime;
  v6 = KeAcquireSpinLockRaiseToDpc(&Timer[2].DueTime.QuadPart);
  if ( a2 || ((__int64)Timer[2].TimerListEntry.Blink & 7) == 3 )
  {
    v7 = 1LL;
    if ( a2 )
    {
      v8 = *a2;
    }
    else
    {
      LOBYTE(v5) = 1;
      v8 = 20000000LL;
      v9 = 1000;
      UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v5);
      if ( UnbiasedInterruptTime >= v11 )
      {
        goto LABEL_7;
      }
      v12 = v11 - UnbiasedInterruptTime;
      if ( v12 <= 0x1312D00 )
      {
        goto LABEL_7;
      }
      v8 = v12;
    }
    v9 = *(_DWORD *)&Timer[2].Processor;
LABEL_7:
    KeSetCoalescableTimer(Timer, (LARGE_INTEGER)-v8, 0, v9, (PKDPC)&Timer[1]);
    goto LABEL_8;
  }
  v7 = 0LL;
LABEL_8:
  Timer[2].TimerListEntry.Blink = (struct _LIST_ENTRY *)v7;
  KxReleaseSpinLock(p_DueTime);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v6 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
      v17 = (v16 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v6);
}
