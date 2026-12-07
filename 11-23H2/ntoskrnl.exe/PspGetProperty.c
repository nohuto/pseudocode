/*
 * XREFs of PspGetProperty
 * Callers:
 *     PspGetJobProperty
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObfReferenceObjectWithTag
 *     PspFindPropertySetEntry
 */

__int64 __fastcall PspGetProperty(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  volatile signed __int64 *v3; // r14
  unsigned int v7; // esi
  unsigned __int64 v8; // rbp
  _QWORD *PropertySetEntry; // rax
  _QWORD *v10; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf

  v3 = a1 + 2;
  v7 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc(a1 + 2);
  PropertySetEntry = PspFindPropertySetEntry(a1, a2);
  v10 = PropertySetEntry;
  if ( PropertySetEntry )
  {
    ObfReferenceObjectWithTag((PVOID)PropertySetEntry[3], 'rPsP');
  }
  KxReleaseSpinLock(v3);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v8 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v15 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v8 + 1));
      v16 = (v15 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v15;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v8);
  if ( v10 )
  {
    *a3 = v10[3];
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v7;
}
