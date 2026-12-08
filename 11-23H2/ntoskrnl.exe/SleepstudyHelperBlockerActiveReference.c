/*
 * XREFs of SleepstudyHelperBlockerActiveReference
 * Callers:
 *     PopPowerRequestStatsNotifyScenarioStateChange
 *     PopPowerRequestStatsSetActive
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     SshpSetBlockerActive
 */

__int64 __fastcall SleepstudyHelperBlockerActiveReference(PKSPIN_LOCK SpinLock)
{
  PKSPIN_LOCK v2; // rbx
  unsigned __int64 v3; // rdi
  volatile signed __int64 *v4; // rcx
  unsigned int v5; // esi
  unsigned __int8 v7; // al
  struct _KPRCB *v8; // r10
  _DWORD *v9; // r9
  int v10; // eax
  bool v11; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  int v14; // eax
  _DWORD *SchedulerAssist; // r8
  unsigned __int8 v16; // al
  struct _KPRCB *v17; // r10
  int v18; // edx
  _DWORD *v19; // r9

  if ( !SpinLock )
  {
    return (unsigned int)-1073741811;
  }
  v2 = SpinLock;
  while ( 1 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(v2);
    if ( v2 == SpinLock )
    {
      break;
    }
    if ( ++*((_DWORD *)v2 + 4) != 1 )
    {
      v4 = (volatile signed __int64 *)v2;
LABEL_6:
      KxReleaseSpinLock(v4);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v3 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v14 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v11 = (v14 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v14;
          if ( v11 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v3);
      return 0;
    }
LABEL_5:
    ++*((_DWORD *)v2 + 3);
    v4 = (volatile signed __int64 *)v2;
    if ( *((_DWORD *)v2 + 3) != 1 )
    {
      goto LABEL_6;
    }
    SshpSetBlockerActive((__int64)v2, 1);
    KxReleaseSpinLock((volatile signed __int64 *)v2);
    if ( (_DWORD)KiIrqlFlags )
    {
      v7 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v7 <= 0xFu && (unsigned __int8)v3 <= 0xFu && v7 >= 2u )
      {
        v8 = KeGetCurrentPrcb();
        v9 = v8->SchedulerAssist;
        v10 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
        v11 = (v10 & v9[5]) == 0;
        v9[5] &= v10;
        if ( v11 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v8);
        }
      }
    }
    __writecr8(v3);
    v2 = (PKSPIN_LOCK)v2[36];
    if ( !v2 )
    {
      return 0;
    }
  }
  if ( *((_DWORD *)v2 + 3) != 0x7FFFFFFF )
  {
    goto LABEL_5;
  }
  v5 = -1073741675;
  KxReleaseSpinLock((volatile signed __int64 *)v2);
  if ( (_DWORD)KiIrqlFlags )
  {
    v16 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && (unsigned __int8)v3 <= 0xFu && v16 >= 2u )
    {
      v17 = KeGetCurrentPrcb();
      v18 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
      v19 = v17->SchedulerAssist;
      v11 = (v18 & v19[5]) == 0;
      v19[5] &= v18;
      if ( v11 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v17);
      }
    }
  }
  __writecr8(v3);
  return v5;
}
