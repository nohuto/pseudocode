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

char __fastcall KiAbProcessContextSwitch(__int64 a1, int a2)
{
  int v2; // eax
  struct _KPRCB *CurrentPrcb; // rdi
  _QWORD *v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v2 = *(unsigned __int8 *)(a1 + 792);
  if ( (v2 | *(unsigned __int8 *)(a1 + 870)) != 0x3F )
  {
    v6 = 0LL;
    CurrentPrcb = KeGetCurrentPrcb();
    v7 = 0LL;
    KiAbProcessThreadLocks(a1, 1, 1, 1, (unsigned __int64)&v6, &v7, &CurrentPrcb->AbSelfIoBoostsList.Next);
    KiAbPropagateBoosts(&v7, &CurrentPrcb->AbSelfIoBoostsList.Next, (unsigned __int64)&v6);
    LOBYTE(v2) = KiReadyDeferredReadyList((__int64)CurrentPrcb, &v6);
    if ( a2 )
    {
      LOBYTE(v2) = KiCheckForThreadDispatch((__int64)CurrentPrcb, 2u);
    }
  }
  return v2;
}
