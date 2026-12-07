/*
 * XREFs of RtlArmFeatureUsageProviderFlushNotification
 * Callers:
 *     <none>
 * Callees:
 *     CmFcpManagerArmFeatureUsageProviderFlushNotification
 */

void __fastcall RtlArmFeatureUsageProviderFlushNotification(__int64 a1, char a2)
{
  _m_prefetchw((const void *)(a1 + 104));
  CmFcpManagerArmFeatureUsageProviderFlushNotification(
    a1,
    a2,
    (_InterlockedOr((volatile signed __int32 *)(a1 + 104), 1u) & 1) == 0);
}
