/*
 * XREFs of Feature_890393915__private_IsEnabledDeviceUsage
 * Callers:
 *     PspEnumJobsAndProcessesInJobHierarchy
 * Callees:
 *     Feature_890393915__private_IsEnabledFallback
 */

__int64 Feature_890393915__private_IsEnabledDeviceUsage()
{
  if ( (Feature_890393915__private_featureState & 0x10) != 0 )
  {
    return Feature_890393915__private_featureState & 1;
  }
  else
  {
    return Feature_890393915__private_IsEnabledFallback((unsigned int)Feature_890393915__private_featureState, 3u);
  }
}
