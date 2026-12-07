/*
 * XREFs of CmFcpManagerDrainUsageNotificationsDpc
 * Callers:
 *     <none>
 * Callees:
 *     CmpWorkItemQueueWork
 */

void __fastcall CmFcpManagerDrainUsageNotificationsDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  CmpWorkItemQueueWork((PWORK_QUEUE_ITEM)(DeferredContext + 424));
}
