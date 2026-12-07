/*
 * XREFs of ExpStampBigPoolEntry
 * Callers:
 *     ExAllocatePool2
 *     ExpStampPoolWithQuotaProcess
 *     ExReturnPoolQuota
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExpBigPoolGetTrackerEntry
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 */

ULONG_PTR __fastcall ExpStampBigPoolEntry(ULONG_PTR BugCheckParameter2, int a2, __int64 a3, _QWORD *a4, _DWORD *a5)
{
  unsigned __int64 v9; // rsi
  __int64 TrackerEntry; // rax
  int v11; // edx
  ULONG_PTR v12; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rax
  int v16; // edx
  _DWORD *SchedulerAssist; // r9
  bool v18; // zf

  v9 = ExAcquireSpinLockShared(&ExpLargePoolTableLock);
  TrackerEntry = ExpBigPoolGetTrackerEntry(BugCheckParameter2, a2, 0LL, 0LL, 0LL);
  if ( (*(_DWORD *)(TrackerEntry + 12) & 0x800) != 0 )
  {
    v11 = *(_DWORD *)(TrackerEntry + 8);
    v12 = BugCheckParameter2 ^ ExpPoolQuotaCookie ^ *(_QWORD *)(TrackerEntry + 24);
    *(_QWORD *)(TrackerEntry + 24) = a3 ^ ExpPoolQuotaCookie ^ BugCheckParameter2;
    *a5 = v11;
    *a4 = *(_QWORD *)(TrackerEntry + 16);
  }
  else
  {
    v12 = -1LL;
  }
  ExReleaseSpinLockSharedFromDpcLevel(&ExpLargePoolTableLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v9 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v18 = (v16 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v16;
      if ( v18 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v9);
  return v12;
}
