/*
 * XREFs of PspUnlockQuotaExpansion
 * Callers:
 *     PspExpandLimit
 *     PspExpandQuota
 *     PspInsertExpansionEntry
 *     PspReturnResourceQuota
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

int __fastcall PspUnlockQuotaExpansion(__int64 a1, unsigned __int8 a2)
{
  volatile signed __int64 *v2; // rbx
  unsigned __int64 v3; // rdi
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v4; // rax
  struct _KTHREAD *CurrentThread; // rdi
  bool v6; // zf
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v9; // edx

  v2 = (volatile signed __int64 *)(a1 + 16);
  v3 = a2;
  if ( *(_DWORD *)a1 )
  {
    LODWORD(v4) = KxReleaseSpinLock((volatile signed __int64 *)(a1 + 16));
    if ( (_DWORD)KiIrqlFlags )
    {
      LODWORD(v4) = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && (unsigned __int8)v4 <= 0xFu
        && (unsigned __int8)v3 <= 0xFu
        && (unsigned __int8)v4 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v4 = ($BE8551F3C114A96E87D3A3CCB9AD3082 *)(-1LL << ((unsigned __int8)v3 + 1));
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v9 = ~(unsigned __int16)v4;
        v6 = (v9 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v9;
        if ( v6 )
        {
          LODWORD(v4) = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v3);
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    if ( (_InterlockedExchangeAdd64(v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 16));
    }
    LODWORD(v4) = KeAbPostRelease((ULONG_PTR)v2);
    v6 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v6 )
    {
      v4 = &CurrentThread->152;
      if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v4->ApcState.ApcListHead[0].Flink != v4 )
      {
        LODWORD(v4) = KiCheckForKernelApcDelivery();
      }
    }
  }
  return (int)v4;
}
