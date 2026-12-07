/*
 * XREFs of HalpDmaFindAdapterByDeviceId
 * Callers:
 *     HalpDmaAllocateChildAdapterV3
 * Callees:
 *     IidAreIdsStrictlyEqual
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObReferenceObjectSafeWithTag
 */

__int64 *__fastcall HalpDmaFindAdapterByDeviceId(__int64 a1)
{
  __int64 *v3; // rbx
  KIRQL v4; // al
  __int64 *v5; // r11
  unsigned __int64 v6; // rdi
  __int64 *v7; // rbp
  int *v8; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rax
  _DWORD *SchedulerAssist; // r9
  int v12; // edx
  bool v13; // zf

  if ( !a1 )
  {
    return 0LL;
  }
  v3 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc(&HalpDmaAdapterListLock);
  v5 = (__int64 *)qword_140C64468;
  v6 = v4;
  while ( v5 != &HalpDmaAdapterList )
  {
    v7 = v5 - 58;
    v8 = (int *)v5[9];
    if ( v8 && IidAreIdsStrictlyEqual(v8, a1) )
    {
      if ( ObReferenceObjectSafeWithTag(v7, 'tlfD') )
      {
        v3 = v7;
      }
      break;
    }
    v5 = (__int64 *)v5[1];
  }
  KxReleaseSpinLock((volatile signed __int64 *)&HalpDmaAdapterListLock);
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
      v12 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
      v13 = (v12 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v12;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v6);
  return v3;
}
