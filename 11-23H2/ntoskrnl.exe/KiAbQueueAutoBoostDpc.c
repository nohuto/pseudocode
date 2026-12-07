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

__int64 __fastcall KiAbQueueAutoBoostDpc(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_QWORD *)(a1 + 35744) )
  {
    result = KiInsertQueueDpc(a1 + 35712, a1, 0LL, 0LL, 0);
    *(_QWORD *)(a1 + 35744) = 1LL;
  }
  return result;
}
