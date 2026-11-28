/*
 * XREFs of IdpQosSetFlowOnInboundPkt @ 0x1C02743FC
 * Callers:
 *     IdpApplyQosOnPktList @ 0x1C02746D8 (IdpApplyQosOnPktList.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C00572E8 (WfpAcquireFastReadLock.c)
 *     WfpGetTickCount @ 0x1C008582C (WfpGetTickCount.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     IdpIsQosDisabled @ 0x1C0273CA8 (IdpIsQosDisabled.c)
 *     IdpQosLookupFlow @ 0x1C0274378 (IdpQosLookupFlow.c)
 *     IdpQosSetPacerHandleOnInboundPkt @ 0x1C02744DC (IdpQosSetPacerHandleOnInboundPkt.c)
 */

__int64 __fastcall IdpQosSetFlowOnInboundPkt(__int64 a1, void *a2, void *a3)
{
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // r8
  int v9; // eax
  unsigned __int64 TickCount; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // r8
  struct _LOCK_STATE_EX v13; // [rsp+48h] [rbp+20h] BYREF

  *(_WORD *)&v13.OldIrql = 0;
  v13.Flags = 0;
  v6 = 0LL;
  LOBYTE(v7) = IdpIsQosDisabled((__int64)a2);
  if ( !v7 || v8 && (LOBYTE(v9) = IdpIsQosDisabled(v8), !v9) )
  {
    WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v13);
    if ( a3 && IdpQosLookupFlow(a3) )
    {
      TickCount = WfpGetTickCount();
      _InterlockedExchange64((volatile __int64 *)&v11[8], TickCount);
    }
    else
    {
      v11 = IdpQosLookupFlow(a2);
    }
    v6 = IdpQosSetPacerHandleOnInboundPkt(a1, v11[9].Linkage.Flink);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v13);
    if ( v6 )
      WfpReportError(v6, (int)"IdpQosSetFlowOnInboundPkt");
  }
  return v6;
}
