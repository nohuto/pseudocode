/*
 * XREFs of MiEnableImageDirectMap
 * Callers:
 *     MiCreateImageFileMap
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiAllocateEntireImageFileExtents
 *     MiDeleteFileExtentList
 *     MiInitializeImageExtents
 *     ObFastReplaceObject
 */

__int64 __fastcall MiEnableImageDirectMap(
        struct _FILE_OBJECT *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        int a6,
        int a7)
{
  __int64 v8; // r15
  unsigned __int64 v11; // rbx
  _DWORD *DataSectionObject; // rdx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  int v18; // esi
  __int64 result; // rax
  __int64 v20; // rax
  unsigned int *v21; // [rsp+48h] [rbp+10h] BYREF

  v8 = *(_QWORD *)(a2 + 96);
  if ( !a7 && (MiFlags & 0x1000) == 0 )
  {
    if ( a5 )
    {
      if ( (*(_DWORD *)(a3 + 8) & 0xFFF) == 0 )
      {
        v11 = ExAcquireSpinLockExclusive(&dword_140C65600);
        DataSectionObject = a1->SectionObjectPointer->DataSectionObject;
        if ( !DataSectionObject || (DataSectionObject[14] & 3) == 0 && (*((_BYTE *)DataSectionObject + 62) & 0xC) != 4 )
        {
          *(_BYTE *)(a2 + 62) = *(_BYTE *)(a2 + 62) & 0xF3 | 4;
        }
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C65600);
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v11 <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
            v17 = (v16 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v16;
            if ( v17 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(v11);
      }
    }
    else
    {
      *(_BYTE *)(a2 + 62) = *(_BYTE *)(a2 + 62) & 0xF3 | 4;
    }
  }
  if ( a6 )
  {
    *(_QWORD *)(v8 + 48) |= 1uLL;
  }
  if ( (*(_BYTE *)(a2 + 62) & 0xC) == 4 )
  {
    *(_QWORD *)(a2 + 64) = a1;
    v18 = MiInitializeImageExtents(a2);
    ObFastReplaceObject((volatile __int64 *)(a2 + 64), 0LL);
    if ( v18 >= 0 )
    {
      MiDeleteFileExtentList((_DWORD *)a4);
      return (unsigned int)v18;
    }
    if ( v18 != -1073741800 )
    {
      return (unsigned int)v18;
    }
    *(_BYTE *)(a2 + 62) &= 0xF3u;
  }
  if ( a6 )
  {
    v20 = *(_QWORD *)a2;
    v21 = 0LL;
    result = MiAllocateEntireImageFileExtents(a1, (unsigned int)(*(_DWORD *)(v20 + 8) << 12), (_DWORD *)a4, &v21);
    if ( (int)result < 0 )
    {
      return result;
    }
    a4 = (unsigned __int64)v21;
  }
  *(_QWORD *)(v8 + 48) |= a4;
  *(_BYTE *)(a2 + 62) = *(_BYTE *)(a2 + 62) & 0xF3 | 8;
  return 0LL;
}
