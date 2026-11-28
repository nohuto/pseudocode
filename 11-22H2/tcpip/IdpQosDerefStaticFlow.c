/*
 * XREFs of IdpQosDerefStaticFlow @ 0x1C02732BC
 * Callers:
 *     IdpCalloutNotifyV4 @ 0x1C0273A30 (IdpCalloutNotifyV4.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x1C0273E48 (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpDerefQosFlowsForPolicyV6 @ 0x1C0273FFC (IdpDerefQosFlowsForPolicyV6.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     IdpIsQosDisabled @ 0x1C0272CA8 (IdpIsQosDisabled.c)
 *     IdpQosDeleteFlow @ 0x1C02731D4 (IdpQosDeleteFlow.c)
 *     IdpQosLookupFlow @ 0x1C0273378 (IdpQosLookupFlow.c)
 */

void __fastcall IdpQosDerefStaticFlow(void *Buf1)
{
  int v2; // eax
  __int64 v3; // rax
  struct _LOCK_STATE_EX v4; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&v4.OldIrql = 0;
  v4.Flags = 0;
  LOBYTE(v2) = IdpIsQosDisabled((__int64)Buf1);
  if ( !v2 )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v4);
    v3 = IdpQosLookupFlow(Buf1);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 204), 0xFFFFFFFF) == 1 )
      IdpQosDeleteFlow(v3);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v4);
  }
}
