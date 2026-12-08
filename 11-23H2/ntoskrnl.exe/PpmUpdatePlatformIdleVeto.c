/*
 * XREFs of PpmUpdatePlatformIdleVeto
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAddProcessorAffinityEx
 *     KeCheckProcessorAffinityEx
 *     KeFindFirstSetLeftAffinityEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memset
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepSetDisengageReason
 *     PopExecuteOnTargetProcessors
 *     PpmEventPlatformVetoRequest
 *     PpmUpdateIdleVeto
 */

__int64 __fastcall PpmUpdatePlatformIdleVeto(__int64 a1)
{
  int updated; // esi
  __int64 v3; // rax
  __int64 v4; // r14
  unsigned __int64 v5; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v9; // eax
  bool v10; // zf
  int FirstSetLeftAffinity; // eax
  unsigned __int8 v12; // al
  struct _KPRCB *v13; // r10
  _DWORD *v14; // r8
  int v15; // eax
  char v17[16]; // [rsp+20h] [rbp-148h] BYREF
  _DWORD v18[68]; // [rsp+30h] [rbp-138h] BYREF

  v17[0] = 0;
  memset(&v18[2], 0, 0x100uLL);
  if ( !PpmPlatformStates )
  {
    return (unsigned int)-1073741637;
  }
  v3 = *(unsigned int *)(a1 + 4);
  if ( (unsigned int)v3 >= *(_DWORD *)PpmPlatformStates )
  {
    return (unsigned int)-1073741811;
  }
  v4 = PpmPlatformStates + 448 * v3;
  v5 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
  updated = PpmUpdateIdleVeto(*(_BYTE *)(a1 + 12), *(_DWORD *)(a1 + 8), (_PPM_VETO_ACCOUNTING *)(v4 + 80), v17);
  if ( updated < 0 )
  {
    goto LABEL_21;
  }
  PpmEventPlatformVetoRequest(*(_DWORD *)(a1 + 4), *(_DWORD *)(a1 + 8), *(_BYTE *)(a1 + 12));
  if ( *(_DWORD *)(a1 + 4) == *(_DWORD *)PpmPlatformStates - 1 )
  {
    if ( !v17[0] )
    {
      goto LABEL_21;
    }
    if ( *(_BYTE *)(a1 + 12) )
    {
      PopDeepSleepSetDisengageReason(9);
    }
    else
    {
      PopDeepSleepClearDisengageReason(9);
    }
  }
  if ( v17[0] && !(unsigned int)KeCheckProcessorAffinityEx((unsigned __int16 *)(v4 + 128), KeGetCurrentPrcb()->Number) )
  {
    KxReleaseSpinLock((volatile signed __int64 *)&PpmIdleVetoLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v5 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v9 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
        v10 = (v9 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v9;
        if ( v10 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v5);
    v18[0] = 2097153;
    memset(&v18[1], 0, 0x104uLL);
    FirstSetLeftAffinity = KeFindFirstSetLeftAffinityEx((_WORD *)(v4 + 128));
    KeAddProcessorAffinityEx((unsigned __int16 *)v18, FirstSetLeftAffinity);
    PopExecuteOnTargetProcessors((__int64)v18, (__int64)PdcCreateWatchdogAroundClientCall, 0LL, 0LL);
    return (unsigned int)updated;
  }
LABEL_21:
  KxReleaseSpinLock((volatile signed __int64 *)&PpmIdleVetoLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    v12 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v12 <= 0xFu && (unsigned __int8)v5 <= 0xFu && v12 >= 2u )
    {
      v13 = KeGetCurrentPrcb();
      v14 = v13->SchedulerAssist;
      v15 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
      v10 = (v15 & v14[5]) == 0;
      v14[5] &= v15;
      if ( v10 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v13);
      }
    }
  }
  __writecr8(v5);
  return (unsigned int)updated;
}
