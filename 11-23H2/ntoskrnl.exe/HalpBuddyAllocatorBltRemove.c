/*
 * XREFs of HalpBuddyAllocatorBltRemove
 * Callers:
 *     HalpBuddyAllocatorDeleteSubtree
 *     HalpBuddyAllocatorReserveLogicalAddress
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall HalpBuddyAllocatorBltRemove(_QWORD *a1, __int64 a2)
{
  volatile signed __int64 *v2; // rsi
  KIRQL v4; // al
  _QWORD *v5; // rdx
  unsigned __int64 v6; // rdi
  _QWORD *v7; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf

  v2 = (volatile signed __int64 *)(a2 + 104);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 104));
  v5 = (_QWORD *)*a1;
  v6 = v4;
  if ( (_QWORD *)*a1 != a1 )
  {
    v7 = (_QWORD *)a1[1];
    if ( (_QWORD *)v5[1] != a1 || (_QWORD *)*v7 != a1 )
    {
      __fastfail(3u);
    }
    *v7 = v5;
    v5[1] = v7;
    a1[1] = a1;
    *a1 = a1;
  }
  KxReleaseSpinLock(v2);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v6 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v11 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
      v12 = (v11 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v11;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v6);
}
