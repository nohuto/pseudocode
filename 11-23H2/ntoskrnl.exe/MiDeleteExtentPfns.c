/*
 * XREFs of MiDeleteExtentPfns
 * Callers:
 *     MiAddPhysicalMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiRemoveSystemWorkPriorityKick
 *     MiPurgeBadFileOnlyPages
 *     MiRemovePhysicalMemory
 *     MiWaitForExtentDeletions
 *     MiWakeExtentDeletionWaiters
 */

void __fastcall MiDeleteExtentPfns(__int64 a1)
{
  __int64 v2; // rax
  KIRQL v3; // al
  __int64 v4; // rcx
  __int64 v5; // rsi
  unsigned __int64 v6; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  bool v11; // zf

  if ( a1 )
  {
    v2 = KeAbPreAcquire(&qword_140C657C8, 0LL, 0LL);
    if ( v2 )
    {
      *(_BYTE *)(v2 + 18) = 1;
    }
  }
  do
  {
    while ( qword_140C657A0 )
    {
      MiRemovePhysicalMemory(0LL, 0LL, 0x62u);
    }
    v3 = ExAcquireSpinLockExclusive(&dword_140C6CF60);
    v5 = qword_140C657A0;
    v6 = v3;
    if ( a1 )
    {
      if ( !qword_140C657A0 )
      {
        MiWakeExtentDeletionWaiters(v4, v3);
        MiPurgeBadFileOnlyPages();
        goto LABEL_22;
      }
    }
    else if ( qword_140C657A0 || byte_140C657E9 )
    {
      MiWaitForExtentDeletions(v4, v3);
      return;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C6CF60);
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
        v10 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
        v11 = (v10 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v10;
        if ( v11 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v6);
  }
  while ( v5 );
  if ( !a1 )
  {
    return;
  }
LABEL_22:
  KeAbPostRelease((ULONG_PTR)&qword_140C657C8);
}
