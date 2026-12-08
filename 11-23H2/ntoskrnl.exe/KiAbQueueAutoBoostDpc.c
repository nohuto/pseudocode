/*
 * XREFs of KiAbQueueAutoBoostDpc
 * Callers:
 *     ExpApplyPriorityBoost
 *     KeAbProcessBaseIoPriorityChangeInternal
 *     KeAbProcessEffectiveIoPriorityChange
 *     KeInsertPriQueue
 *     KeYieldExecution
 *     KiAbProcessThreadPriorityModification
 *     KiAbThreadBoostIoPriority
 *     KiApplyForegroundBoostThread
 *     KiComputeEffectivePriority
 *     KiDeferredReadySingleThread
 *     KiRemoveBoostThread
 *     KiSetBasePriorityAndClearDecrement
 *     KiSetPriorityThread
 *     KiUpdateThreadPriority
 *     PsBoostThreadIoEx
 * Callees:
 *     KiInsertQueueDpc
 */

__int64 __fastcall KiAbQueueAutoBoostDpc(struct _KPRCB *a1)
{
  __int64 result; // rax

  if ( !a1->AbDpc.DeferredContext )
  {
    result = KiInsertQueueDpc((ULONG_PTR)&a1->AbDpc, (__int64)a1, 0LL, 0LL, 0);
    a1->AbDpc.DeferredContext = (PVOID)1;
  }
  return result;
}
