/*
 * XREFs of PopPreSleepNotifyWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopOkayToQueueNextWorkItem
 *     ZwUpdateWnfStateData
 */

__int64 PopPreSleepNotifyWorker()
{
  ++PopPreSleepWnfPayload;
  ZwUpdateWnfStateData(&WNF_PO_PRESLEEP_NOTIFICATION, &PopPreSleepWnfPayload, 8u, 0LL, 0LL, 0, 0);
  return PopOkayToQueueNextWorkItem((__int64)&PopPreSleepNotifyWorkItem);
}
