/*
 * XREFs of PopFxIsDripsBlockingDevice
 * Callers:
 *     PopFxBuildDripsBlockingDeviceList
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

char __fastcall PopFxIsDripsBlockingDevice(__int64 a1, unsigned __int64 a2, unsigned int *a3)
{
  __int64 v3; // rbx
  char v7; // bp
  unsigned __int64 v8; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  bool v13; // zf
  unsigned int i; // edi
  __int64 v15; // rbx
  unsigned __int64 v16; // rsi
  unsigned __int8 v17; // al
  struct _KPRCB *v18; // r10
  _DWORD *v19; // r9
  int v20; // eax

  v3 = a1 + 600;
  v7 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 600));
  if ( *(_DWORD *)(v3 + 16) == 2
    && !PopFxDeviceAccountingPaused
    && *(_BYTE *)(v3 + 8)
    && *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(v3 + 24) >= a2 )
  {
    *a3 = -1;
    v7 = 1;
  }
  KxReleaseSpinLock((volatile signed __int64 *)v3);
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
      v12 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v8 + 1));
      v13 = (v12 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v12;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v8);
  for ( i = 0; i < *(_DWORD *)(a1 + 828); ++i )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(a1 + 832) + 8LL * i);
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v15 + 200));
    if ( *(_DWORD *)(v15 + 216) == 2
      && !PopFxDeviceAccountingPaused
      && *(_BYTE *)(v15 + 208)
      && *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(v15 + 224) >= a2 )
    {
      v7 = 1;
      *a3 = i;
    }
    KxReleaseSpinLock((volatile signed __int64 *)(v15 + 200));
    if ( (_DWORD)KiIrqlFlags )
    {
      v17 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v17 <= 0xFu && (unsigned __int8)v16 <= 0xFu && v17 >= 2u )
      {
        v18 = KeGetCurrentPrcb();
        v19 = v18->SchedulerAssist;
        v20 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v16 + 1));
        v13 = (v20 & v19[5]) == 0;
        v19[5] &= v20;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v18);
        }
      }
    }
    __writecr8(v16);
  }
  return v7;
}
