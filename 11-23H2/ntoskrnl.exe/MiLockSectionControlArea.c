/*
 * XREFs of MiLockSectionControlArea
 * Callers:
 *     MiCopyHeaderIfResident
 *     MiFlushDataSection
 *     MiForceSectionClosed
 *     MiReferenceExistingControlArea
 *     MmChangeSectionBackingFile
 *     MmDisableModifiedWriteOfSection
 *     MmEnoughMemoryForWrite
 *     MmGetImageFileSignatureInformation
 *     MmIsFileSectionActive
 *     MmOnlySystemCacheViewsPresent
 *     MmUpdateSectionIoAttribution
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall MiLockSectionControlArea(PSECTION_OBJECT_POINTERS a1, int a2, KIRQL *a3)
{
  KIRQL v6; // al
  unsigned __int64 v7; // rdi
  LONG *v8; // rbx
  unsigned __int64 v10; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // eax
  bool v15; // zf
  unsigned __int8 v16; // al
  struct _KPRCB *v17; // r9
  int v18; // eax
  _DWORD *v19; // r8

  while ( 1 )
  {
    v6 = ExAcquireSpinLockExclusive(&dword_140C65600);
    v7 = v6;
    *a3 = v6;
    v8 = (LONG *)(a2 ? a1->DataSectionObject : a1->ImageSectionObject);
    if ( !v8 )
    {
      break;
    }
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel(v8 + 18) )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C65600);
      return (__int64)v8;
    }
    v10 = *a3;
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C65600);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v10 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v14 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v10 + 1));
        v15 = (v14 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v14;
        if ( v15 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v10);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C65600);
  if ( (_DWORD)KiIrqlFlags )
  {
    v16 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && (unsigned __int8)v7 <= 0xFu && v16 >= 2u )
    {
      v17 = KeGetCurrentPrcb();
      v18 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
      v19 = v17->SchedulerAssist;
      v15 = (v18 & v19[5]) == 0;
      v19[5] &= v18;
      if ( v15 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v17);
      }
    }
  }
  __writecr8(v7);
  return 0LL;
}
