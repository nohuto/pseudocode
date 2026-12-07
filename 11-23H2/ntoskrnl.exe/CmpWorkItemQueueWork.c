/*
 * XREFs of CmpWorkItemQueueWork
 * Callers:
 *     CmFcManagerFlushFeatureUsage
 *     CmFcManagerNotifyFeatureUsage
 *     CmFcManagerRecordFeatureUsage
 *     CmFcManagerRegisterFeatureConfigurationChangeNotification
 *     CmFcpManagerDrainUsageNotificationsDpc
 *     CmFcpManagerFlushUsageTimerRoutine
 *     CmFcpManagerProcessUsageDataProviders
 *     CmFcpManagerPublishChangeNotifications
 *     CmFcpManagerPublishFeatureUsageData
 *     CmFcpManagerPublishFeatureUsageDataIfNearCapacityDpc
 *     CmFcpManagerPublishUsageTimerRoutine
 *     CmFcpManagerRetryUsageNotificationsTimerRoutine
 *     CmpNotifyMachineHiveLoaded
 *     CmRegisterMachineHiveLoadedNotification
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExQueueWorkItem
 */

void __fastcall CmpWorkItemQueueWork(PWORK_QUEUE_ITEM WorkItem)
{
  if ( (_InterlockedExchange((volatile __int32 *)&WorkItem[1].List.Blink, 3) & 1) == 0 )
  {
    ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&WorkItem[1]);
    ExQueueWorkItem(WorkItem, SHIDWORD(WorkItem[1].List.Blink));
  }
}
