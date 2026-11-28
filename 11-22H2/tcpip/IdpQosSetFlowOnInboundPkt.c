/*
 * XREFs of IdpQosSetFlowOnInboundPkt @ 0x1C02733FC
 * Callers:
 *     IdpApplyQosOnPktList @ 0x1C02736D8 (IdpApplyQosOnPktList.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0056B58 (WfpAcquireFastReadLock.c)
 *     WfpGetTickCount @ 0x1C0084E8C (WfpGetTickCount.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     IdpIsQosDisabled @ 0x1C0272CA8 (IdpIsQosDisabled.c)
 *     IdpQosLookupFlow @ 0x1C0273378 (IdpQosLookupFlow.c)
 *     IdpQosSetPacerHandleOnInboundPkt @ 0x1C02734DC (IdpQosSetPacerHandleOnInboundPkt.c)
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
