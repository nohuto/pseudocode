/*
 * XREFs of Feature_UXDSIHR__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Controller_PopulateDeviceFlags
 * Callees:
 *     Feature_UXDSIHR__private_IsEnabledFallback
 */

__int64 Feature_UXDSIHR__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UXDSIHR__private_featureState & 0x10) != 0 )
  {
    return Feature_UXDSIHR__private_featureState & 1;
  }
  else
  {
    return Feature_UXDSIHR__private_IsEnabledFallback((unsigned int)Feature_UXDSIHR__private_featureState, 3);
  }
}
