/*
 * XREFs of wil_details_RegisterFeatureUsageProvider
 * Callers:
 *     wil_InitializeFeatureStaging
 * Callees:
 *     __security_check_cookie
 *     wil_details_FeatureDescriptors_SkipPadding
 */

__int64 __fastcall wil_details_RegisterFeatureUsageProvider()
{
  __int64 result; // rax
  _RTL_FEATURE_USAGE_CONTEXT usageContext; // [rsp+20h] [rbp-48h] BYREF

  usageContext.Unused = 0;
  g_wil_details_recordFeatureUsage = wil_details_RecordFeatureUsageReporting;
  usageContext.CallbackContext = 0LL;
  usageContext.DescriptorLayout.StateCacheOffset = 0;
  usageContext.DescriptorStart = (void *)wil_details_FeatureDescriptors_SkipPadding(wil_details_featureDescriptors_a);
  usageContext.DescriptorVersion = 1;
  usageContext.DescriptorEnd = (void *)wil_details_featureDescriptors_z;
  usageContext.DescriptorLayout.Size = 56;
  usageContext.DescriptorLayout.Alignment = 8;
  usageContext.DescriptorLayout.FeatureIdOffset = 24;
  result = RtlRegisterFeatureUsageProvider(
             (__int64)wil_details_OnFeatureUsageProviderFlushNotification,
             (__int64)&usageContext,
             (__int64)&g_wil_details_featureUsageProvider);
  if ( (_DWORD)result )
  {
    g_wil_details_featureUsageProvider = 0LL;
  }
  return result;
}
