/*
 * XREFs of MiSectionCreated
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KiRemoveSystemWorkPriorityKick
 *     MiInitializeNewImageSectionProtos
 */

__int64 __fastcall MiSectionCreated(_DWORD *a1, struct _FILE_OBJECT *a2, __int64 a3, __int64 *a4)
{
  __int64 v7; // r12
  int v8; // r15d
  unsigned __int64 v9; // rbp
  _DWORD *v10; // rbx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rsi
  PVOID ImageSectionObject; // rsi
  PSECTION_OBJECT_POINTERS v13; // r14
  char v14; // dl
  _DWORD *v16; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v20; // eax
  bool v21; // zf

  v7 = 0LL;
  v8 = 0;
  v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a3 + 72));
  v10 = (_DWORD *)(a3 + 56);
  if ( ((__int64)KeGetCurrentThread()[1].Queue & 0x40) != 0 )
  {
    *v10 |= 0x200u;
  }
  SectionObjectPointer = a2->SectionObjectPointer;
  if ( (*v10 & 0x20) != 0 )
  {
    ImageSectionObject = SectionObjectPointer->ImageSectionObject;
    v8 = 1;
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)ImageSectionObject + 18);
    *(_QWORD *)(a3 + 80) = *((_QWORD *)ImageSectionObject + 10);
  }
  else
  {
    ImageSectionObject = SectionObjectPointer->DataSectionObject;
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)ImageSectionObject + 18);
    v7 = *((_QWORD *)ImageSectionObject + 10);
  }
  *(_QWORD *)(a3 + 64) = *((_QWORD *)ImageSectionObject + 8);
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140C65600);
  v13 = a2->SectionObjectPointer;
  if ( v8 )
  {
    v13->ImageSectionObject = (PVOID)a3;
    v13 = 0LL;
  }
  else
  {
    v14 = *(_BYTE *)(a3 + 62);
    if ( (v14 & 0xC) != 0 && (*a1 & 0x20000) == 0 )
    {
      v16 = v13->ImageSectionObject;
      if ( v16 )
      {
        if ( (v16[14] & 3) != 0 || (*((_BYTE *)v16 + 62) & 0xC) == 4 )
        {
          *(_BYTE *)(a3 + 62) = v14 & 0xF3 | 8;
        }
      }
    }
    v13->DataSectionObject = (PVOID)a3;
    *v10 &= ~2u;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C65600);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)ImageSectionObject + 18);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a3 + 72));
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v9 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v20 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
      v21 = (v20 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v20;
      if ( v21 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v9);
  if ( v8 )
  {
    MiInitializeNewImageSectionProtos(a3, a4);
  }
  else
  {
    KeAbPostRelease((ULONG_PTR)v13);
  }
  return v7;
}
