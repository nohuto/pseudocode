/*
 * XREFs of ExpFastResourceLegacyIsAcquiredShared
 * Callers:
 *     ExIsResourceAcquiredSharedLite
 * Callees:
 *     ExpFastResourceLegacyIsAcquiredShared2
 *     ExpFindFastOwnerEntryForThread
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall ExpFastResourceLegacyIsAcquiredShared(PERESOURCE a1)
{
  unsigned int v2; // ebx
  unsigned __int8 CurrentIrql; // di
  _DWORD *SchedulerAssist; // r9
  int v5; // eax
  __int64 *FastOwnerEntryForThread; // rax
  __int64 v7; // r11
  __int64 *v8; // rcx
  __int64 *v9; // rax
  unsigned __int8 v10; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v12; // r9
  int v13; // edx
  bool v14; // zf

  if ( FeatureFastResource2 )
  {
    return ExpFastResourceLegacyIsAcquiredShared2((__int64 *)a1);
  }
  if ( a1->ActiveEntries )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      v5 = 4;
      if ( CurrentIrql != 2 )
      {
        v5 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v5;
    }
    FastOwnerEntryForThread = ExpFindFastOwnerEntryForThread((__int64)KeGetCurrentThread(), (__int64)a1, 0, 0);
    if ( FastOwnerEntryForThread )
    {
      v8 = FastOwnerEntryForThread + 5;
      v2 = 1;
      v9 = (__int64 *)FastOwnerEntryForThread[5];
      while ( v9 != v8 )
      {
        v9 = (__int64 *)*v9;
        ++v2;
      }
    }
    else
    {
      v2 = 0;
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v10 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v10 <= 0xFu && CurrentIrql <= 0xFu && v10 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v12 = CurrentPrcb->SchedulerAssist;
        v13 = ~(unsigned __int16)(v7 << (CurrentIrql + 1));
        v14 = (v13 & v12[5]) == 0;
        v12[5] &= v13;
        if ( v14 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
  }
  else
  {
    return 0;
  }
  return v2;
}
