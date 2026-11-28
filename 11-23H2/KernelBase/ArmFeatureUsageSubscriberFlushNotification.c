/*
 * XREFs of ArmFeatureUsageSubscriberFlushNotification @ 0x180005320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void ArmFeatureUsageSubscriberFlushNotification()
{
  wil::details::FeatureStateManager::ArmFeatureUsageSubscriberFlushNotification(&wil::details::g_featureStateManager);
}
