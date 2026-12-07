/*
 * XREFs of IommuFinalizeDeviceReset
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall IommuFinalizeDeviceReset(__int64 a1)
{
  KSPIN_LOCK *v1; // r15
  char v3; // r12
  _QWORD *v4; // rbp
  unsigned __int8 CurrentIrql; // r14
  _DWORD *SchedulerAssist; // r9
  __int64 v7; // rdx
  KSPIN_LOCK i; // rdi
  _DWORD *v9; // r8
  __int64 v10; // r9
  unsigned __int8 v11; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v13; // r9
  int v14; // eax
  bool v15; // zf

  v1 = *(KSPIN_LOCK **)(a1 + 88);
  v3 = 0;
  v4 = (_QWORD *)v1[3];
  if ( HalpHvIommu || !v4[41] || !v4[42] )
  {
    return 3221225659LL;
  }
  ExAcquirePushLockExclusiveEx(v4 + 52, 0);
  ((void (__fastcall *)(_QWORD, KSPIN_LOCK, _QWORD))v4[41])(v4[2], v1[5], *(unsigned int *)(a1 + 60));
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 15 )
    {
      LODWORD(v7) = 0x8000;
    }
    else
    {
      v7 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
    }
    SchedulerAssist[5] |= v7;
  }
  KxAcquireSpinLock(v1 + 2);
  for ( i = v1[10]; (KSPIN_LOCK *)i != v1 + 10; i = *(_QWORD *)i )
  {
    if ( *(_BYTE *)(i + 40) )
    {
      *(_BYTE *)(i + 40) = 0;
      v3 = 1;
      KxAcquireSpinLock(v4 + 53);
      v9 = (_DWORD *)v1 + 29;
      v10 = 512LL;
      do
      {
        if ( (*v9 & 1) != 0 && ((*v9 >> 1) & 0xFFFFF) == *(_DWORD *)(*(_QWORD *)(i + 32) + 16LL) )
        {
          *(_QWORD *)(v9 - 1) = 0LL;
        }
        v9 += 2;
        --v10;
      }
      while ( v10 );
      KxReleaseSpinLock(v4 + 53);
      ((void (__fastcall *)(_QWORD, KSPIN_LOCK, _QWORD))v4[42])(
        v4[2],
        v1[5],
        *(unsigned int *)(*(_QWORD *)(i + 32) + 16LL));
    }
  }
  KxReleaseSpinLock((volatile signed __int64 *)v1 + 2);
  if ( (_DWORD)KiIrqlFlags )
  {
    v11 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v11 <= 0xFu && CurrentIrql <= 0xFu && v11 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v13 = CurrentPrcb->SchedulerAssist;
      v14 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v15 = (v14 & v13[5]) == 0;
      v13[5] &= v14;
      if ( v15 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( (_InterlockedExchangeAdd64(v4 + 52, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v4 + 52);
  }
  KeAbPostRelease((ULONG_PTR)(v4 + 52));
  return v3 == 0 ? 0xC0000225 : 0;
}
