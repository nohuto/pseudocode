/*
 * XREFs of CmFcpManagerPublishUsageTimerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     CmpWorkItemQueueWork
 */

void __fastcall CmFcpManagerPublishUsageTimerRoutine(PEX_TIMER Timer, _WORK_QUEUE_ITEM *Context)
{
  CmpWorkItemQueueWork(Context + 49);
}
