/*
 * XREFs of CcUnmapInactiveViews
 * Callers:
 *     CcGetVacbMiss
 *     MiDereferenceSegmentThread
 *     MiObtainSystemCacheView
 *     MiRemoveUnusedSegments
 * Callees:
 *     CcDereferencePartition
 *     CcUnmapInactiveViewsInternal
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PsGetNextPartitionUnsafe
 */

__int64 __fastcall CcUnmapInactiveViews(_QWORD *a1, __int64 a2, char a3, _QWORD *a4)
{
  unsigned __int8 v4; // si
  KIRQL v7; // al
  __int64 v8; // rbx
  unsigned __int64 v9; // rbp
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  bool v14; // zf
  _UNKNOWN **NextPartitionUnsafe; // rdi
  __int64 v17; // rcx

  v4 = 0;
  if ( !CcInitializationComplete || !CcNumberOfMappedVacbs )
  {
    return 0LL;
  }
  if ( a1 )
  {
    v17 = a1[1];
    if ( v17 )
    {
      return CcUnmapInactiveViewsInternal(v17, 0x40u, a3, a4);
    }
    return 0LL;
  }
  while ( 1 )
  {
    NextPartitionUnsafe = PsGetNextPartitionUnsafe(a1);
    if ( !NextPartitionUnsafe )
    {
      break;
    }
    v7 = KeAcquireSpinLockRaiseToDpc(&CcGlobalPartitionLock);
    v8 = (__int64)NextPartitionUnsafe[1];
    v9 = v7;
    if ( v8 && *(_BYTE *)(v8 + 1294) < 2u )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v8 + 1296)) <= 1 )
      {
        __fastfail(0xEu);
      }
    }
    else
    {
      v8 = 0LL;
    }
    KxReleaseSpinLock((volatile signed __int64 *)&CcGlobalPartitionLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v9 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v13 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
        v14 = (v13 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v13;
        if ( v14 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v9);
    if ( v8 )
    {
      v4 |= CcUnmapInactiveViewsInternal(v8, 0x40u, a3, a4);
      CcDereferencePartition(v8);
    }
    a1 = NextPartitionUnsafe;
  }
  return v4;
}
