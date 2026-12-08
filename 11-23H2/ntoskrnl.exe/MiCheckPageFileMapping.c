/*
 * XREFs of MiCheckPageFileMapping
 * Callers:
 *     MiCreatePagingFile
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall MiCheckPageFileMapping(struct _FILE_OBJECT *a1)
{
  unsigned int v2; // ebx
  unsigned __int64 v3; // rdi
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rax
  _DWORD *SchedulerAssist; // r9
  int v9; // edx
  bool v10; // zf

  if ( !a1->SectionObjectPointer )
  {
    return 0LL;
  }
  v2 = 0;
  v3 = ExAcquireSpinLockExclusive(&dword_140C65600);
  SectionObjectPointer = a1->SectionObjectPointer;
  if ( SectionObjectPointer && (SectionObjectPointer->DataSectionObject || SectionObjectPointer->ImageSectionObject) )
  {
    v2 = -1073741747;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C65600);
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
      v9 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
      v10 = (v9 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v9;
      if ( v10 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v3);
  return v2;
}
