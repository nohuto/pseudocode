/*
 * XREFs of IdpQosCreateOrRefFlow @ 0x1C0272EF4
 * Callers:
 *     IdpCreateQosFlowsForPolicyV4 @ 0x1C0273DC8 (IdpCreateQosFlowsForPolicyV4.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x1C0273E48 (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpProcessOutboundUdpPacket @ 0x1C0274AC8 (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     IdpIsQosDisabled @ 0x1C0272CA8 (IdpIsQosDisabled.c)
 *     IdpQosCreateFlow @ 0x1C0272D00 (IdpQosCreateFlow.c)
 *     IdpQosIsPerIPFlow @ 0x1C0273328 (IdpQosIsPerIPFlow.c)
 *     IdpQosLookupFlow @ 0x1C0273378 (IdpQosLookupFlow.c)
 */

__int64 __fastcall IdpQosCreateOrRefFlow(void *Buf1, __int64 a2)
{
  __int64 Flow; // rbx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r8
  struct _LOCK_STATE_EX v10; // [rsp+40h] [rbp+18h] BYREF

  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  Flow = 0LL;
  LOBYTE(v5) = IdpIsQosDisabled((__int64)Buf1);
  if ( !v5 )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v10);
    v7 = IdpQosLookupFlow(Buf1);
    if ( v7 )
    {
      if ( !(unsigned int)IdpQosIsPerIPFlow(Buf1, v6, v7) )
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 204));
    }
    else
    {
      Flow = IdpQosCreateFlow((__int64)Buf1, a2, 0LL);
    }
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v10);
    if ( Flow )
      WfpReportError(Flow, (int)"IdpQosCreateOrRefFlow");
  }
  return Flow;
}
