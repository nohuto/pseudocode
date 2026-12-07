/*
 * XREFs of Feature_2516478265__private_IsEnabledDeviceUsage
 * Callers:
 *     PopPowerRequestNotifyUserSessionAttributed
 * Callees:
 *     Feature_2516478265__private_IsEnabledFallback
 */

__int64 Feature_2516478265__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2516478265__private_featureState & 0x10) != 0 )
  {
    return Feature_2516478265__private_featureState & 1;
  }
  else
  {
    return Feature_2516478265__private_IsEnabledFallback((unsigned int)Feature_2516478265__private_featureState, 3u);
  }
}
