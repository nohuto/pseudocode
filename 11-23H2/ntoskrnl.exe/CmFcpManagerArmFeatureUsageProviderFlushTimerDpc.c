/*
 * XREFs of CmFcpManagerArmFeatureUsageProviderFlushTimerDpc
 * Callers:
 *     <none>
 * Callees:
 *     CmFcpManagerArmFeatureUsageProviderFlushTimer
 */

void __fastcall CmFcpManagerArmFeatureUsageProviderFlushTimerDpc(
        struct _KDPC *Dpc,
        volatile signed __int32 *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _InterlockedAnd(DeferredContext + 424, 0xFFFFFFFB);
  _m_prefetchw((const void *)(DeferredContext + 424));
  if ( (_InterlockedOr(DeferredContext + 424, 2u) & 2) == 0 )
  {
    CmFcpManagerArmFeatureUsageProviderFlushTimer((__int64)DeferredContext);
  }
}
