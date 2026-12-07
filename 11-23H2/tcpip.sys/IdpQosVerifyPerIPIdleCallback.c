/*
 * XREFs of IdpQosVerifyPerIPIdleCallback
 * Callers:
 *     <none>
 * Callees:
 *     IdpQosDeleteFlow
 *     IdpQosDerefFlow
 *     WfpAcquireFastReadLock
 *     WfpAcquireFastWriteLock
 *     WfpGetTickCount
 *     WfpReleaseFastWriteLock
 *     WfpStartTimer
 */

void __fastcall IdpQosVerifyPerIPIdleCallback(__int64 a1, __int64 a2)
{
  int v3; // esi
  unsigned __int64 TickCount; // rax
  _DWORD *v5; // rdi
  __int64 v6; // r8
  unsigned int v7; // edx
  unsigned __int64 v8; // r9
  _LOCK_STATE_EX v9; // [rsp+48h] [rbp+10h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  v3 = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v9);
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 192), 0LL);
  TickCount = WfpGetTickCount();
  v5 = (_DWORD *)(a2 + 212);
  v7 = *(_DWORD *)(a2 + 200);
  v8 = (TickCount - v6) / 0x3E8;
  if ( (unsigned int)v8 >= v7 || (*v5 & 1) != 0 )
  {
    v3 = 1;
  }
  else if ( WfpStartTimer(
              (__int64)&IdpQosVerifyPerIPIdleCallback,
              v7 - (unsigned int)v8,
              (_LIST_ENTRY *)a2,
              gIdpTimerManager,
              (PKTIMER)(a2 + 24)) )
  {
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v9);
    return;
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v9);
  if ( v3 )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v9);
    if ( (*v5 & 1) == 0 )
    {
      IdpQosDeleteFlow(a2);
    }
    IdpQosDerefFlow((volatile signed __int32 *)a2);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v9);
  }
}
