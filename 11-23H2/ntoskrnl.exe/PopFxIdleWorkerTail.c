/*
 * XREFs of PopFxIdleWorkerTail
 * Callers:
 *     PoFxCompleteIdleCondition
 *     PopFxIdleWorker
 * Callees:
 *     _guard_dispatch_icall
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopDiagTraceFxComponentLogicalCondition
 *     PopFxActivateComponentWorker
 *     PopFxAddRefDevice
 *     PopFxCompleteComponentActivation
 *     PopFxDeactivateComponentDependencies
 *     PopFxProcessWork
 *     PopFxUpdateAccountingActiveTime
 *     PopPluginComponentActive
 *     PpmInterlockedUpdateTimeNoFence
 */

__int64 __fastcall PopFxIdleWorkerTail(ULONG_PTR BugCheckParameter2, unsigned int a2, void *a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rbp
  char v8; // r8
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  __int64 result; // rax
  unsigned __int64 v12; // rbp
  void (__fastcall *v13)(_QWORD, _QWORD); // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v17; // eax
  bool v18; // zf
  unsigned __int8 v19; // al
  struct _KPRCB *v20; // r9
  int v21; // eax
  _DWORD *v22; // r8

  v6 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 832) + 8LL * a2);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 200));
  if ( *(_DWORD *)(v6 + 216) == 1 )
  {
    PopFxUpdateAccountingActiveTime(v6 + 200, *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, 0LL);
    *(_BYTE *)(v6 + 208) = 0;
  }
  KxReleaseSpinLock((volatile signed __int64 *)(v6 + 200));
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v7 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v17 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
      v18 = (v17 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v17;
      if ( v18 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v7);
  PopDiagTraceFxComponentLogicalCondition(*(_QWORD *)(BugCheckParameter2 + 48), a2, 0);
  PpmInterlockedUpdateTimeNoFence(
    (volatile signed __int64 *)(BugCheckParameter2 + 504),
    *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
    0LL);
  _m_prefetchw((const void *)(v6 + 88));
  v9 = *(_DWORD *)(v6 + 88);
  do
  {
    v10 = v9;
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 88), v9, v9);
  }
  while ( v10 != v9 );
  if ( v9 == 0x40000000 )
  {
    if ( PopPluginComponentActive(BugCheckParameter2, a2, v8, a3) == 1 )
    {
      PopFxProcessWork(0LL);
    }
    PopFxDeactivateComponentDependencies(v6);
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 88), 0, 0x40000000);
    if ( (_DWORD)result != 0x40000000 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 88));
      _InterlockedAnd((volatile signed __int32 *)(v6 + 88), 0xBFFFFFFF);
      return PopFxActivateComponentWorker(BugCheckParameter2, v6, 0LL, 0LL);
    }
  }
  else
  {
    PopFxAddRefDevice(BugCheckParameter2);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 88));
    _InterlockedAnd((volatile signed __int32 *)(v6 + 88), 0xBFFFFFFF);
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 200));
    if ( *(_DWORD *)(v6 + 216) == 1 )
    {
      *(_QWORD *)(v6 + 224) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_BYTE *)(v6 + 208) = 1;
    }
    KxReleaseSpinLock((volatile signed __int64 *)(v6 + 200));
    if ( (_DWORD)KiIrqlFlags )
    {
      v19 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu && (unsigned __int8)v12 <= 0xFu && v19 >= 2u )
      {
        v20 = KeGetCurrentPrcb();
        v21 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v12 + 1));
        v22 = v20->SchedulerAssist;
        v18 = (v21 & v22[5]) == 0;
        v22[5] &= v21;
        if ( v18 )
        {
          KiRemoveSystemWorkPriorityKick(v20);
        }
      }
    }
    __writecr8(v12);
    PopDiagTraceFxComponentLogicalCondition(*(_QWORD *)(BugCheckParameter2 + 48), a2, 1u);
    v13 = *(void (__fastcall **)(_QWORD, _QWORD))(BugCheckParameter2 + 112);
    if ( v13 )
    {
      v13(*(_QWORD *)(BugCheckParameter2 + 192), a2);
    }
    return PopFxCompleteComponentActivation(BugCheckParameter2);
  }
  return result;
}
