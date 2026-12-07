/*
 * XREFs of QuickCapTraceDpc
 * Callers:
 *     <none>
 * Callees:
 *     QueueCapWork
 */

void __fastcall QuickCapTraceDpc(_KDPC *Dpc, PVOID *DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  QueueCapWork(
    DeferredContext,
    (__int64)(DeferredContext + 97),
    (__int64)&PPM_ETW_QUICK_CAP_INFO,
    (__int64)&PPM_ETW_QUICK_CAP_INFO_HV);
}
