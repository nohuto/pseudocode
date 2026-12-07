/*
 * XREFs of IdpQosDerefStaticFlow
 * Callers:
 *     IdpCalloutNotifyV4
 *     IdpCreateQosFlowsForPolicyV6
 *     IdpDerefQosFlowsForPolicyV6
 * Callees:
 *     IdpIsQosDisabled
 *     IdpQosDeleteFlow
 *     IdpQosLookupFlow
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 */

void __fastcall IdpQosDerefStaticFlow(void *Buf1)
{
  int v2; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rax
  _LOCK_STATE_EX v4; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&v4.OldIrql = 0;
  v4.Flags = 0;
  LOBYTE(v2) = IdpIsQosDisabled((__int64)Buf1);
  if ( !v2 )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v4);
    v3 = IdpQosLookupFlow(Buf1);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v3[8].Linkage.Blink + 1, 0xFFFFFFFF) == 1 )
    {
      IdpQosDeleteFlow((__int64)v3);
    }
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v4);
  }
}
