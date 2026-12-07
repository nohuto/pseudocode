/*
 * XREFs of SshpSetCollectionActive
 * Callers:
 *     PdcPoSleepStudyHelperSetPhaseActive
 *     SshpPowerSettingCallback
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     SshpStopBlockerAccounting
 *     SSHSupportAcquirePushLockExclusive
 */

signed __int32 __fastcall SshpSetCollectionActive(ULONG_PTR BugCheckParameter2, char a2)
{
  _QWORD *i; // r14
  __int64 v5; // rsi
  KIRQL v6; // al
  int v7; // ecx
  unsigned __int64 v8; // r12
  int v9; // ecx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // eax
  bool v15; // zf

  SSHSupportAcquirePushLockExclusive((unsigned __int64 *)BugCheckParameter2);
  if ( *(_BYTE *)(BugCheckParameter2 + 8) != a2 )
  {
    for ( i = *(_QWORD **)(BugCheckParameter2 + 16); i != (_QWORD *)(BugCheckParameter2 + 16); i = (_QWORD *)*i )
    {
      v5 = i[13];
      v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
      v7 = *(_DWORD *)(v5 + 8);
      v8 = v6;
      if ( a2 )
      {
        v9 = v7 | 2;
        *(_DWORD *)(v5 + 8) = v9;
        if ( (v9 & 1) == 0 )
        {
          ++*(_DWORD *)(v5 + 120);
        }
        *(_QWORD *)(v5 + 24) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      else if ( (v7 & 2) != 0 )
      {
        SshpStopBlockerAccounting(v5, *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, 1);
        *(_DWORD *)(v5 + 8) &= ~2u;
      }
      KxReleaseSpinLock((volatile signed __int64 *)v5);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v8 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v14 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v8 + 1));
          v15 = (v14 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v14;
          if ( v15 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v8);
    }
    *(_BYTE *)(BugCheckParameter2 + 8) = a2;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
  }
  return KeAbPostRelease(BugCheckParameter2);
}
