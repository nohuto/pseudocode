/*
 * XREFs of MmQuitNextSession
 * Callers:
 *     MiTrimSharedPageFromViews
 *     ObpProcessRemoveObjectQueue
 *     PopWatchdogWorker
 *     PsQueryCpuQuotaInformation
 *     VfThunkApplyPristineToAllSession
 *     VfThunkApplyWdmThunkToAllSession
 * Callees:
 *     ObfDereferenceObject
 */

__int64 __fastcall MmQuitNextSession(void *a1)
{
  ObfDereferenceObject(a1);
  return 0LL;
}
