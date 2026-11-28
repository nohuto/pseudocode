/*
 * XREFs of IdpQosCreateOrRefFlow @ 0x1C0268EFC
 * Callers:
 *     IdpCreateQosFlowsForPolicyV4 @ 0x1C0269D78 (IdpCreateQosFlowsForPolicyV4.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x1C0269DF8 (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpProcessOutboundUdpPacket @ 0x1C026AA78 (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     IdpIsQosDisabled @ 0x1C0268CA0 (IdpIsQosDisabled.c)
 *     IdpQosCreateFlow @ 0x1C0268CFC (IdpQosCreateFlow.c)
 *     IdpQosIsPerIPFlow @ 0x1C0269330 (IdpQosIsPerIPFlow.c)
 *     IdpQosLookupFlow @ 0x1C0269380 (IdpQosLookupFlow.c)
 */

__int64 __fastcall IdpQosCreateOrRefFlow(void *Buf1, __int64 a2)
{
  __int64 Flow; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r8
  struct _LOCK_STATE_EX v9; // [rsp+40h] [rbp+18h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  Flow = 0LL;
  if ( !IdpIsQosDisabled((__int64)Buf1) )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v9);
    v6 = IdpQosLookupFlow(Buf1);
    if ( v6 )
    {
      if ( !(unsigned int)IdpQosIsPerIPFlow(Buf1, v5, v6) )
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 204));
    }
    else
    {
      Flow = IdpQosCreateFlow((__int64)Buf1, a2, 0LL);
    }
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v9);
    if ( Flow )
      WfpReportError(Flow, (int)"IdpQosCreateOrRefFlow");
  }
  return Flow;
}
