/*
 * XREFs of WdipSemFastFree
 * Callers:
 *     WdipSemDeleteTransitionalInstance
 *     WdipSemFreeScenario
 *     WdipSemLoadNextScenario
 *     WdipSemLogInflightLimitExceededInformation
 *     WdipSemRollBackProviderTable
 *     WdipSemSqmLogInflightLimitExceededDataPoints
 *     WdipSemWriteSemActionsEvent
 * Callees:
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall WdipSemFastFree(int a1, _SLIST_ENTRY *a2)
{
  PSLIST_ENTRY result; // rax

  if ( a2 )
  {
    return RtlpInterlockedPushEntrySList(&SListHead + a1, a2);
  }
  return result;
}
