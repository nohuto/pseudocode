/*
 * XREFs of PpmIdleCsVetoAccountingResiliencyUpdate
 * Callers:
 *     PopPdcIdleResiliencyCallback
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PpmIdleCsVetoAccountingUpdateBlock
 */

void __fastcall PpmIdleCsVetoAccountingResiliencyUpdate(char a1)
{
  unsigned __int64 v2; // rbx
  unsigned int v3; // edi
  __int64 i; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v8; // eax
  bool v9; // zf

  if ( PpmPlatformStates && *(_DWORD *)(PpmPlatformStates + 4) )
  {
    v2 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
    v3 = 0;
    for ( i = PpmPlatformStates; v3 < *(_DWORD *)PpmPlatformStates; ++v3 )
    {
      PpmIdleCsVetoAccountingUpdateBlock(448LL * v3 + i + 80, 2, a1);
      i = PpmPlatformStates;
    }
    KxReleaseSpinLock((volatile signed __int64 *)&PpmIdleVetoLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v2 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v8 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
        v9 = (v8 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v8;
        if ( v9 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v2);
  }
}
