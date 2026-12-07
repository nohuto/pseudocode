/*
 * XREFs of PspSetProcessFreezeStateCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExpTimerPause
 *     ExpTimerResume
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     PspRequestProcessExecutionState
 */

__int64 __fastcall PspSetProcessFreezeStateCallback(__int64 a1, char *a2)
{
  __int64 v2; // r8
  volatile signed __int64 *v5; // r13
  KIRQL v6; // bp
  _QWORD *v7; // rsi
  _QWORD *v8; // r15
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  bool v14; // zf

  v2 = *(_QWORD *)(a1 + 1296);
  if ( (*(_DWORD *)(a1 + 1124) & 0x40000008) == 0
    && (*(_DWORD *)(a1 + 1124) & 0x4000000) != 0
    && (*(_DWORD *)(v2 + 1536) & 0x40000) != 0
    && (**(_DWORD **)a2 & 1) != 0
    && *(_DWORD *)(v2 + 1048) <= 1u )
  {
    v5 = (volatile signed __int64 *)(a1 + 2440);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2440));
    v7 = *(_QWORD **)(a1 + 2448);
    if ( v7 != (_QWORD *)(a1 + 2448) )
    {
      do
      {
        v8 = v7 - 36;
        if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL) )
        {
          ExpTimerPause(
            (__int64)(v7 - 36),
            *(__int64 *)&SharedUserData.SystemTime.LowPart,
            *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
            0);
        }
        else
        {
          KxAcquireSpinLock(v8 + 8);
          ExpTimerResume((PKTIMER)(v7 - 36), *(__int64 *)&SharedUserData.InterruptTime.LowPart);
          KxReleaseSpinLock(v8 + 8);
        }
        v7 = (_QWORD *)*v7;
      }
      while ( v7 != (_QWORD *)(a1 + 2448) );
      v5 = (volatile signed __int64 *)(a1 + 2440);
    }
    KxReleaseSpinLock(v5);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v6 <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v13 = ~(unsigned __int16)(-1LL << (v6 + 1));
        v14 = (v13 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v13;
        if ( v14 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v6);
  }
  PspRequestProcessExecutionState(a1, a2[8], 0);
  return 0LL;
}
