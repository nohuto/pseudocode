/*
 * XREFs of MiForceSectionClosed
 * Callers:
 *     MiCreateImageOrDataSection
 *     MmForceSectionClosed
 *     MmForceSectionClosedEx
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiAttemptSectionDelete
 *     MiLockSectionControlArea
 */

__int64 __fastcall MiForceSectionClosed(_QWORD *a1, char a2, char a3)
{
  __int64 v5; // rax
  KIRQL v7; // bl
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf
  KIRQL v13; // [rsp+38h] [rbp+10h] BYREF

  v13 = 0;
  v5 = MiLockSectionControlArea(a1, a2 & 1, &v13);
  if ( v5 )
  {
    if ( (a3 & 1) == 0 || (*(_BYTE *)(v5 + 62) & 0xC) != 0 )
    {
      return 2 - (unsigned int)(MiAttemptSectionDelete(v5, v13, a2 & 4) != 0);
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v5 + 72));
    if ( (_DWORD)KiIrqlFlags
      && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
      && CurrentIrql <= 0xFu )
    {
      v7 = v13;
      if ( v13 <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v7 = v13;
        v11 = ~(unsigned __int16)(-1LL << (v13 + 1));
        v12 = (v11 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v11;
        if ( v12 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    else
    {
      v7 = v13;
    }
    __writecr8(v7);
  }
  return 0LL;
}
