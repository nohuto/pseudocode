/*
 * XREFs of MmFlushImageSection
 * Callers:
 *     MiCanFileBeTruncatedInternal
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiAttemptSectionDelete
 */

BOOLEAN __stdcall MmFlushImageSection(PSECTION_OBJECT_POINTERS SectionObjectPointer, MMFLUSH_TYPE FlushType)
{
  unsigned __int64 v4; // rbx
  LONG *DataSectionObject; // rsi
  LONG *ImageSectionObject; // rsi
  BOOLEAN result; // al
  unsigned __int8 v8; // al
  struct _KPRCB *v9; // r10
  _DWORD *v10; // r9
  int v11; // eax
  bool v12; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  int v15; // eax
  _DWORD *SchedulerAssist; // r8
  unsigned __int8 v17; // al
  struct _KPRCB *v18; // r10
  int v19; // edx
  _DWORD *v20; // r9

  while ( 1 )
  {
    v4 = ExAcquireSpinLockExclusive(&dword_140C65600);
    if ( FlushType == MmFlushForDelete )
    {
      DataSectionObject = (LONG *)SectionObjectPointer->DataSectionObject;
      if ( SectionObjectPointer->DataSectionObject )
      {
        if ( !ExTryAcquireSpinLockExclusiveAtDpcLevel(DataSectionObject + 18) )
        {
          goto LABEL_14;
        }
        if ( *((_QWORD *)DataSectionObject + 6)
          || (DataSectionObject[14] & 2) != 0
          || *((_QWORD *)DataSectionObject + 14) > 1uLL )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C65600);
          ExReleaseSpinLockExclusiveFromDpcLevel(DataSectionObject + 18);
          if ( (_DWORD)KiIrqlFlags )
          {
            CurrentIrql = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
              && CurrentIrql <= 0xFu
              && (unsigned __int8)v4 <= 0xFu
              && CurrentIrql >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              v15 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v12 = (v15 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v15;
              if ( v12 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
              }
            }
          }
          result = 0;
          goto LABEL_6;
        }
        ExReleaseSpinLockExclusiveFromDpcLevel(DataSectionObject + 18);
      }
    }
    ImageSectionObject = (LONG *)SectionObjectPointer->ImageSectionObject;
    if ( !ImageSectionObject )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C65600);
      if ( (_DWORD)KiIrqlFlags )
      {
        v17 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v17 <= 0xFu && (unsigned __int8)v4 <= 0xFu && v17 >= 2u )
        {
          v18 = KeGetCurrentPrcb();
          v19 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
          v20 = v18->SchedulerAssist;
          v12 = (v19 & v20[5]) == 0;
          v20[5] &= v19;
          if ( v12 )
          {
            KiRemoveSystemWorkPriorityKick(v18);
          }
        }
      }
      result = 1;
LABEL_6:
      __writecr8(v4);
      return result;
    }
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel(ImageSectionObject + 18) )
    {
      break;
    }
LABEL_14:
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C65600);
    if ( (_DWORD)KiIrqlFlags )
    {
      v8 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v8 <= 0xFu && (unsigned __int8)v4 <= 0xFu && v8 >= 2u )
      {
        v9 = KeGetCurrentPrcb();
        v10 = v9->SchedulerAssist;
        v11 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
        v12 = (v11 & v10[5]) == 0;
        v10[5] &= v11;
        if ( v12 )
        {
          KiRemoveSystemWorkPriorityKick(v9);
        }
      }
    }
    __writecr8(v4);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C65600);
  return MiAttemptSectionDelete((__int64)ImageSectionObject, v4, 0);
}
