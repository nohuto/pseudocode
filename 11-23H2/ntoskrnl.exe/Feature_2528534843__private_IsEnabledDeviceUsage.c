/*
 * XREFs of Feature_2528534843__private_IsEnabledDeviceUsage
 * Callers:
 *     WmipInsertStaticNames
 *     WmipQueryAllDataMultiple
 *     WmipQuerySetExecuteSI
 *     WmipQuerySingleMultiple
 *     WmipReceiveNotifications
 * Callees:
 *     Feature_2528534843__private_IsEnabledFallback
 */

__int64 Feature_2528534843__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2528534843__private_featureState & 0x10) != 0 )
  {
    return Feature_2528534843__private_featureState & 1;
  }
  else
  {
    return Feature_2528534843__private_IsEnabledFallback((unsigned int)Feature_2528534843__private_featureState, 3u);
  }
}
