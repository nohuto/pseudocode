/*
 * XREFs of Feature_825983291__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     HUBDTX_CacheBillboardInfo
 * Callees:
 *     Feature_825983291__private_IsEnabledFallback
 */

__int64 Feature_825983291__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_825983291__private_featureState & 0x10) != 0 )
  {
    return Feature_825983291__private_featureState & 1;
  }
  else
  {
    return Feature_825983291__private_IsEnabledFallback(Feature_825983291__private_featureState, 3);
  }
}
