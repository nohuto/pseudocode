/*
 * XREFs of PopFxHandleReportDevicePoweredOn
 * Callers:
 *     DifPoFxReportDevicePoweredOnWrapper
 *     PoFxReportDevicePoweredOn
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     PoFxIdleComponent
 *     PopDiagTraceFxDevicePowerState
 *     PopFxBugCheck
 *     PopFxCompleteDevicePowerRequired
 *     PopFxDerefAndCompleteDirectedPowerTransition
 *     PopFxGetDeviceDStateReason
 *     PopFxQueueWorkItem
 *     PopPepDeviceDState
 *     PopSystemIrpCompletion
 */

void __fastcall PopFxHandleReportDevicePoweredOn(POHANDLE BugCheckParameter2)
{
  ULONG_PTR v1; // rbp
  signed __int32 *v3; // rbx
  int DeviceDStateReason; // eax
  LONG *v5; // r13
  unsigned __int64 v6; // r12
  int v7; // esi
  IRP *v8; // r14
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  int v13; // edx
  __int64 v14; // rdx
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  ULONG v17; // eax
  __int64 v18; // r15
  ULONG i; // ebp
  signed __int32 v20; // eax
  signed __int32 v21; // ett
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v25; // eax
  bool v26; // zf

  v1 = *((_QWORD *)BugCheckParameter2 + 6);
  v3 = (signed __int32 *)(BugCheckParameter2 + 8);
  if ( !KeGetCurrentIrql() )
  {
    goto LABEL_2;
  }
  _m_prefetchw(v3);
  v11 = *v3;
  do
  {
    v12 = v11;
    v11 = _InterlockedCompareExchange(v3, v11, v11);
  }
  while ( v12 != v11 );
  if ( (v11 & 2) != 0 )
  {
    PopFxQueueWorkItem((__int64)&PopFxSystemWorkPool, (__int64 *)BugCheckParameter2 + 151);
  }
  else
  {
LABEL_2:
    _m_prefetchw(v3);
    if ( (_InterlockedAnd(v3, 0xFFFFFFFD) & 2) != 0 )
    {
      DeviceDStateReason = PopFxGetDeviceDStateReason((__int64)BugCheckParameter2);
      PopPepDeviceDState(*((_QWORD *)BugCheckParameter2 + 7), 1, 1, DeviceDStateReason);
      PopDiagTraceFxDevicePowerState(v1, 1);
    }
    v5 = (LONG *)(v1 + 88);
    v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 88));
    v7 = _InterlockedExchange((volatile __int32 *)(v1 + 124), 0);
    v8 = 0LL;
    if ( v7 > 0 )
    {
      v13 = *(_DWORD *)(*((_QWORD *)BugCheckParameter2 + 6) + 120LL);
      if ( v7 > v13 )
      {
        PopFxBugCheck(0x602uLL, v1, v7, 0LL);
      }
      _InterlockedAnd(v3, 0xFFFFF7FE);
      *(_DWORD *)(*((_QWORD *)BugCheckParameter2 + 6) + 120LL) = v13 - v7;
      v14 = *((_QWORD *)BugCheckParameter2 + 6);
      _m_prefetchw((const void *)(v14 + 296));
      v15 = *(_DWORD *)(v14 + 296);
      do
      {
        v16 = v15;
        v15 = _InterlockedCompareExchange((volatile signed __int32 *)(v14 + 296), v15, v15);
      }
      while ( v16 != v15 );
      if ( (v15 & 4) != 0 )
      {
        v17 = *((_DWORD *)BugCheckParameter2 + 207);
        v18 = (unsigned int)v7;
        do
        {
          for ( i = 0; i < v17; ++i )
          {
            PoFxIdleComponent(BugCheckParameter2, i, 2u);
            v17 = *((_DWORD *)BugCheckParameter2 + 207);
          }
          --v18;
        }
        while ( v18 );
      }
      _m_prefetchw(v3);
      v20 = *v3;
      do
      {
        v21 = v20;
        v20 = _InterlockedCompareExchange(v3, v20 & 0xFFFFFBFF, v20);
      }
      while ( v21 != v20 );
      if ( (v20 & 0x400) != 0 )
      {
        v8 = *(IRP **)(*((_QWORD *)BugCheckParameter2 + 6) + 280LL);
      }
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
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
        v25 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
        v26 = (v25 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v25;
        if ( v26 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v6);
    if ( v8 )
    {
      PopSystemIrpCompletion(0LL, v8, *((_QWORD *)&v8->Tail.CompletionKey + 9 * v8->StackCount + 10));
    }
    if ( !v7 )
    {
      _m_prefetchw(v3);
      v9 = *v3;
      do
      {
        v10 = v9;
        v9 = _InterlockedCompareExchange(v3, v9, v9);
      }
      while ( v10 != v9 );
      if ( (v9 & 0x2000) != 0 )
      {
        PopFxDerefAndCompleteDirectedPowerTransition((ULONG_PTR)BugCheckParameter2, 0);
      }
      else
      {
        PopFxCompleteDevicePowerRequired((ULONG_PTR)BugCheckParameter2, 0LL);
      }
    }
  }
}
