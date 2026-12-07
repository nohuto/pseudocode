/*
 * XREFs of RtlSubscribeForFeatureUsageNotification
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFcUpdateUsageSubscriptions
 */

NTSTATUS RtlSubscribeForFeatureUsageNotification(
        PRTL_FEATURE_USAGE_SUBSCRIPTION_DETAILS SubscriptionDetails,
        SIZE_T SubscriptionCount)
{
  return RtlpFcUpdateUsageSubscriptions((__int64)SubscriptionDetails, SubscriptionCount, 0);
}
