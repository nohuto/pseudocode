/*
 * XREFs of IdpQosCreateOrRefFlow
 * Callers:
 *     IdpCreateQosFlowsForPolicyV4
 *     IdpCreateQosFlowsForPolicyV6
 *     IdpProcessOutboundUdpPacket
 * Callees:
 *     IdpIsQosDisabled
 *     IdpQosCreateFlow
 *     IdpQosIsPerIPFlow
 *     IdpQosLookupFlow
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 */

__int64 __fastcall IdpQosCreateOrRefFlow(void *Buf1, __int64 a2)
{
  __int64 Flow; // rbx
  int v5; // eax
  __int64 v6; // r8
  _LOCK_STATE_EX v8; // [rsp+40h] [rbp+18h] BYREF

  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  Flow = 0LL;
  LOBYTE(v5) = IdpIsQosDisabled((__int64)Buf1);
  if ( !v5 )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v8);
    if ( IdpQosLookupFlow(Buf1) )
    {
      if ( !IdpQosIsPerIPFlow((__int64)Buf1) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 204));
      }
    }
    else
    {
      Flow = IdpQosCreateFlow((__int64)Buf1, a2);
    }
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v8);
    if ( Flow )
    {
      WfpReportError(Flow, "IdpQosCreateOrRefFlow");
    }
  }
  return Flow;
}
