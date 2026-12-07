/*
 * XREFs of MiStoreCheckCompleteWriteBatch
 * Callers:
 *     MiModifiedPageWriter
 *     MiWriteComplete
 * Callees:
 *     ?SmDrainSList@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAT_SLIST_HEADER@@K@Z
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall MiStoreCheckCompleteWriteBatch(__int64 a1)
{
  LONG *v2; // rsi
  unsigned __int64 v3; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v7; // eax
  bool v8; // zf

  if ( *(_DWORD *)(a1 + 1192) && !*(_DWORD *)(a1 + 1212) )
  {
    v2 = (LONG *)(a1 + 1352);
    v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1352));
    if ( !*(_DWORD *)(a1 + 1268) )
    {
      SMKM_STORE_MGR<SM_TRAITS>::SmDrainSList((_SLIST_HEADER *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 24LL) + 1408LL), 0);
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v3 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v7 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
        v8 = (v7 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v7;
        if ( v8 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v3);
  }
}
