/*
 * XREFs of MiFlushDataSection
 * Callers:
 *     MiCreateImageFileMap
 * Callees:
 *     CcFlushCachePriv
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiLockSectionControlArea
 *     MmFlushSection
 */

__int64 __fastcall MiFlushDataSection(PFILE_OBJECT a1, _DWORD *a2)
{
  SECTION_OBJECT_POINTERS *SectionObjectPointer; // rcx
  __int64 result; // rax
  int v6; // esi
  KIRQL v7; // bl
  PSECTION_OBJECT_POINTERS v8; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  bool v13; // zf
  struct _IO_STATUS_BLOCK v14; // [rsp+40h] [rbp-18h] BYREF
  KIRQL v15; // [rsp+60h] [rbp+8h] BYREF

  *a2 = 0;
  v15 = 0;
  SectionObjectPointer = a1->SectionObjectPointer;
  v14 = 0LL;
  result = MiLockSectionControlArea(SectionObjectPointer, 1, &v15);
  if ( result )
  {
    if ( *(_DWORD *)(result + 92) || *(_QWORD *)(result + 112) > 1uLL )
    {
      *a2 = 1;
    }
    v6 = *(_DWORD *)(result + 88);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(result + 72));
    if ( (_DWORD)KiIrqlFlags
      && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
      && CurrentIrql <= 0xFu )
    {
      v7 = v15;
      if ( v15 <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v7 = v15;
        v12 = ~(unsigned __int16)(-1LL << (v15 + 1));
        v13 = (v12 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v12;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    else
    {
      v7 = v15;
    }
    __writecr8(v7);
    v8 = a1->SectionObjectPointer;
    if ( v6 )
    {
      CcFlushCachePriv(v8, (__int64)&CcFlushForImageSection, 0, 0LL, 0, (__int128 *)&v14.0, 0LL);
      return (unsigned int)v14.Status;
    }
    else
    {
      return MmFlushSection((__int64 *)v8, 0LL, 0LL, 0LL, &v14, 1);
    }
  }
  return result;
}
