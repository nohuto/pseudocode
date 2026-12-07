/*
 * XREFs of PopGetDope
 * Callers:
 *     PopAssociateThermalRequest
 *     PopDeactiveThermalRequest
 *     PopOrphanCoolingExtension
 *     PoRegisterDeviceForIdleDetection
 *     PoVolumeDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

__int64 __fastcall PopGetDope(__int64 a1)
{
  __int64 v1; // rdi
  char *Pool2; // rax
  void *v4; // rbx
  unsigned __int64 v5; // rsi
  unsigned __int8 CurrentIrql; // dl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  bool v11; // zf

  v1 = *(_QWORD *)(a1 + 312);
  if ( !*(_QWORD *)(v1 + 24) )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'EPOD');
    v4 = Pool2;
    if ( Pool2 )
    {
      *((_DWORD *)Pool2 + 13) = 0;
      *((_DWORD *)Pool2 + 14) = 0;
      *((_QWORD *)Pool2 + 5) = Pool2 + 32;
      *((_QWORD *)Pool2 + 4) = Pool2 + 32;
      *((_QWORD *)Pool2 + 3) = a1;
      v5 = KeAcquireSpinLockRaiseToDpc(&PopDopeGlobalLock);
      if ( !*(_QWORD *)(v1 + 24) )
      {
        *(_QWORD *)(v1 + 24) = v4;
        v4 = 0LL;
      }
      KxReleaseSpinLock((volatile signed __int64 *)&PopDopeGlobalLock);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v5 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v10 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
          v11 = (v10 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v10;
          if ( v11 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(v5);
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 'EPOD');
      }
    }
  }
  return *(_QWORD *)(v1 + 24);
}
