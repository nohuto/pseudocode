/*
 * XREFs of KiCopyCounters
 * Callers:
 *     KiApcInterrupt
 *     KiBoundFault
 *     KiChainedDispatch
 *     KiControlProtectionFault
 *     KiDpcInterrupt
 *     KiExceptionDispatch
 *     KiFastFailDispatch
 *     KiHvInterruptDispatch
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoEOI
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiInvalidOpcodeFault
 *     KiIpiInterrupt
 *     KiMcheckAbort
 *     KiNmiInterruptStart
 *     KiPageFault
 *     KiRestoreSetContextState
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterrupt
 *     KiSystemCall64
 *     KiVirtualizationException
 *     KiVmbusInterruptDispatch
 *     KxIsrLinkage
 *     KxMcheckAlternateReturn
 *     KxStartUserThread
 *     NtCallEnclave
 *     NtContinueEx
 *     NtRaiseException
 * Callees:
 *     KiCopyCountersWorker
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateStibpPairing
 */

struct _KPRCB *__fastcall KiCopyCounters(struct _KTHREAD *a1)
{
  PVOID SparePtr; // rbp
  unsigned __int8 CurrentIrql; // di
  volatile unsigned __int64 CycleTime; // rsi
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  int v9; // eax
  unsigned __int8 v10; // al
  struct _KPRCB *v11; // r10
  _DWORD *v12; // r9
  int v13; // eax
  bool v14; // zf
  struct _KPRCB *result; // rax

  SparePtr = a1->WaitBlock[0].SparePtr;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(1uLL);
  do
  {
    CycleTime = a1->CycleTime;
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v7 = *SchedulerAssist;
      do
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange(SchedulerAssist, v7 & 0xFFDFFFFF, v7);
      }
      while ( v8 != v7 );
      if ( (v7 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    v9 = KiCopyCountersWorker((__int64)a1, (__int64)SparePtr);
    _disable();
  }
  while ( !v9 && CycleTime != a1->CycleTime );
  if ( (_DWORD)KiIrqlFlags )
  {
    v10 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v10 <= 0xFu && CurrentIrql <= 0xFu && v10 >= 2u )
    {
      v11 = KeGetCurrentPrcb();
      v12 = v11->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v14 = (v13 & v12[5]) == 0;
      v12[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v11);
      }
    }
  }
  __writecr8(CurrentIrql);
  result = KeGetCurrentPrcb();
  if ( (result->PairRegister & 2) != 0 )
  {
    return (struct _KPRCB *)KiUpdateStibpPairing(0LL);
  }
  return result;
}
