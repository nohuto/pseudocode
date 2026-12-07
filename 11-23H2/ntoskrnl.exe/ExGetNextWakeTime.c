/*
 * XREFs of ExGetNextWakeTime
 * Callers:
 *     PopIsWakeTimerImmanent
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeQueryTimerDueTime
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PoStoreDiagnosticContext
 */

bool __fastcall ExGetNextWakeTime(
        unsigned __int64 a1,
        unsigned __int64 a2,
        char a3,
        unsigned __int64 *a4,
        unsigned __int64 **a5)
{
  unsigned __int64 *v5; // rbp
  __int64 v7; // r15
  __int64 *v8; // r12
  __int64 v10; // r13
  unsigned __int64 v11; // rdi
  KIRQL v12; // al
  __int64 v13; // rsi
  _BYTE *v14; // rcx
  __int64 TimerDueTime; // rax
  unsigned __int8 CurrentIrql; // al
  KIRQL v17; // r13
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v20; // eax
  bool v21; // zf
  unsigned __int64 *Pool2; // rax
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-68h] BYREF
  __int64 v25; // [rsp+28h] [rbp-60h]
  volatile signed __int64 *v26; // [rsp+30h] [rbp-58h]
  KIRQL v27; // [rsp+98h] [rbp+10h]

  v5 = 0LL;
  NumberOfBytes = 0LL;
  v7 = 0LL;
  v8 = (__int64 *)ExpWakeTimerList;
  v25 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( (__int64 *)ExpWakeTimerList == &ExpWakeTimerList )
  {
    goto LABEL_27;
  }
  do
  {
    v10 = (__int64)(v8 - 33);
    v11 = 0LL;
    v8 = (__int64 *)*v8;
    v26 = (volatile signed __int64 *)(v10 + 64);
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 64));
    v13 = *(_QWORD *)(v10 + 256);
    v14 = (_BYTE *)(v10 + 304);
    v27 = v12;
    if ( a3 && (*v14 & 4) == 0 )
    {
      goto LABEL_12;
    }
    if ( (*v14 & 2) != 0 )
    {
      TimerDueTime = *(_QWORD *)(v10 + 312);
      if ( *(_BYTE *)(v10 + 248) == 1 )
      {
        if ( TimerDueTime )
        {
          v11 = TimerDueTime - *(_QWORD *)&SharedUserData.SystemTime.LowPart + v25;
        }
        goto LABEL_10;
      }
    }
    else
    {
      TimerDueTime = KeQueryTimerDueTime(v10);
    }
    v11 = TimerDueTime;
LABEL_10:
    if ( v11 < a1 )
    {
      v11 = 0LL;
    }
LABEL_12:
    KxReleaseSpinLock(v26);
    if ( (_DWORD)KiIrqlFlags
      && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
      && CurrentIrql <= 0xFu )
    {
      v17 = v27;
      if ( v27 <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v20 = ~(unsigned __int16)(-1LL << (v27 + 1));
        v21 = (v20 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v20;
        if ( v21 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    else
    {
      v17 = v27;
    }
    __writecr8(v17);
    if ( v11 - 1 >= a2 - 1 )
    {
      v11 = a2;
      v13 = v7;
    }
    v7 = v13;
    a2 = v11;
  }
  while ( v8 != &ExpWakeTimerList );
  v5 = 0LL;
  if ( v13 )
  {
    PoStoreDiagnosticContext(v13, 0LL, &NumberOfBytes);
    Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'SWrT');
    v5 = Pool2;
    if ( Pool2 )
    {
      if ( (int)PoStoreDiagnosticContext(v13, Pool2, &NumberOfBytes) < 0 )
      {
        ExFreePoolWithTag(v5, 'SWrT');
        v5 = 0LL;
      }
    }
  }
LABEL_27:
  *a4 = a2;
  *a5 = v5;
  return v7 != 0;
}
