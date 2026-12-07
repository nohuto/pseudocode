/*
 * XREFs of PopPolicyTimeChange
 * Callers:
 *     PopPolicyWorkerThread
 * Callees:
 *     ExAcquireTimeRefreshLock
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PopEventCalloutDispatch
 *     ZwUpdateWnfStateData
 */

__int64 PopPolicyTimeChange()
{
  ExAcquireTimeRefreshLock(1u);
  ZwUpdateWnfStateData(&WNF_PO_SYSTEM_TIME_CHANGED, &PopTimeChangeInfo, 0x10u, 0LL, 0LL, 0, 0);
  ExReleaseResourceLite(&ExpTimeRefreshLock);
  KeLeaveCriticalRegion();
  PopEventCalloutDispatch(3, 0LL);
  return 0LL;
}
