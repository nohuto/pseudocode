/*
 * XREFs of KiAbProcessContextSwitch
 * Callers:
 *     KeRemoveQueueEx
 *     KeSetThreadSchedulerAssist
 *     KiHandleDeferredPreemption
 *     KiQuantumEnd
 * Callees:
 *     KiAbProcessThreadLocks
 *     KiAbPropagateBoosts
 *     KiCheckForThreadDispatch
 *     KiReadyDeferredReadyList
 */

char __fastcall KiAbProcessContextSwitch(_KTHREAD *a1, int a2)
{
  int AbEntrySummary; // eax
  struct _KPRCB *CurrentPrcb; // rdi
  _QWORD *v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  AbEntrySummary = a1->AbEntrySummary;
  if ( (AbEntrySummary | a1->AbOrphanedEntrySummary) != 0x3F )
  {
    v6 = 0LL;
    CurrentPrcb = KeGetCurrentPrcb();
    v7 = 0LL;
    KiAbProcessThreadLocks((__int64)a1, 1, 1, 1, (unsigned __int64)&v6, &v7, &CurrentPrcb->AbSelfIoBoostsList.Next);
    KiAbPropagateBoosts(&v7, &CurrentPrcb->AbSelfIoBoostsList.Next, (unsigned __int64)&v6);
    LOBYTE(AbEntrySummary) = KiReadyDeferredReadyList(CurrentPrcb, &v6);
    if ( a2 )
    {
      LOBYTE(AbEntrySummary) = KiCheckForThreadDispatch(CurrentPrcb, 2u);
    }
  }
  return AbEntrySummary;
}
