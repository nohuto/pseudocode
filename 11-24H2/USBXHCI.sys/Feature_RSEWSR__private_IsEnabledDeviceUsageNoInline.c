/*
 * XREFs of Feature_RSEWSR__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Controller_PopulateDeviceFlags
 * Callees:
 *     Feature_RSEWSR__private_IsEnabledFallback
 */

__int64 Feature_RSEWSR__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_RSEWSR__private_featureState & 0x10) != 0 )
  {
    return Feature_RSEWSR__private_featureState & 1;
  }
  else
  {
    return Feature_RSEWSR__private_IsEnabledFallback((unsigned int)Feature_RSEWSR__private_featureState, 3);
  }
}
