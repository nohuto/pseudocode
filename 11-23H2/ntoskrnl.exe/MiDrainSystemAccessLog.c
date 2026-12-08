/*
 * XREFs of MiDrainSystemAccessLog
 * Callers:
 *     MiCaptureAndResetWorkingSetAccessBits
 *     MiCleanWorkingSet
 *     MiDeleteSessionAddressSpace
 *     MiDeleteVad
 *     MiEmptyAccessLogs
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiEmptyPageAccessLog
 *     MiGetSharedVm
 */

_QWORD *__fastcall MiDrainSystemAccessLog(__int64 a1)
{
  _QWORD *result; // rax
  _QWORD *v3; // rdi
  unsigned __int8 CurrentIrql; // bl
  LONG *SharedVm; // rax
  _SLIST_ENTRY *v6; // rcx
  LONG *v7; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v9; // rax
  unsigned __int8 v10; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v12; // r8
  int v13; // eax
  bool v14; // zf

  result = MiGetSharedVm((_MMSUPPORT_FULL *)a1);
  v3 = result;
  if ( result[5] )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      LODWORD(v9) = 4;
      if ( CurrentIrql != 2 )
      {
        v9 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v9;
    }
    SharedVm = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)a1);
    ExAcquireSpinLockExclusiveAtDpcLevel(SharedVm + 16);
    v6 = (_SLIST_ENTRY *)v3[5];
    if ( v6 )
    {
      MiEmptyPageAccessLog(v6);
      v3[5] = 0LL;
    }
    v7 = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)a1);
    ExReleaseSpinLockExclusiveFromDpcLevel(v7 + 16);
    if ( (_DWORD)KiIrqlFlags )
    {
      v10 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v10 <= 0xFu && CurrentIrql <= 0xFu && v10 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v12 = CurrentPrcb->SchedulerAssist;
        v13 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v14 = (v13 & v12[5]) == 0;
        v12[5] &= v13;
        if ( v14 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    result = (_QWORD *)CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
