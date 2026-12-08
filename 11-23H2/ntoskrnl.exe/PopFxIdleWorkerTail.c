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
  __int64 v11; // r8
  __int64 result; // rax
  unsigned __int64 v13; // rbp
  void (__fastcall *v14)(_QWORD, _QWORD); // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v18; // eax
  bool v19; // zf
  unsigned __int8 v20; // al
  struct _KPRCB *v21; // r9
  int v22; // eax
  _DWORD *v23; // r8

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
      v18 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
      v19 = (v18 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v18;
      if ( v19 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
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
      PopFxProcessWork(0LL, (unsigned int *)a3, v11);
    }
    PopFxDeactivateComponentDependencies(v6);
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 88), 0, 0x40000000);
    if ( (_DWORD)result != 0x40000000 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 88));
      _InterlockedAnd((volatile signed __int32 *)(v6 + 88), 0xBFFFFFFF);
      PopFxActivateComponentWorker(BugCheckParameter2, v6, 0, 0LL);
    }
  }
  else
  {
    PopFxAddRefDevice(BugCheckParameter2);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 88));
    _InterlockedAnd((volatile signed __int32 *)(v6 + 88), 0xBFFFFFFF);
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 200));
    if ( *(_DWORD *)(v6 + 216) == 1 )
    {
      *(_QWORD *)(v6 + 224) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_BYTE *)(v6 + 208) = 1;
    }
    KxReleaseSpinLock((volatile signed __int64 *)(v6 + 200));
    if ( (_DWORD)KiIrqlFlags )
    {
      v20 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && (unsigned __int8)v13 <= 0xFu && v20 >= 2u )
      {
        v21 = KeGetCurrentPrcb();
        v22 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v13 + 1));
        v23 = v21->SchedulerAssist;
        v19 = (v22 & v23[5]) == 0;
        v23[5] &= v22;
        if ( v19 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v21);
        }
      }
    }
    __writecr8(v13);
    PopDiagTraceFxComponentLogicalCondition(*(_QWORD *)(BugCheckParameter2 + 48), a2, 1u);
    v14 = *(void (__fastcall **)(_QWORD, _QWORD))(BugCheckParameter2 + 112);
    if ( v14 )
    {
      v14(*(_QWORD *)(BugCheckParameter2 + 192), a2);
    }
    LODWORD(result) = PopFxCompleteComponentActivation(BugCheckParameter2, v6, 1);
  }
  return result;
}
