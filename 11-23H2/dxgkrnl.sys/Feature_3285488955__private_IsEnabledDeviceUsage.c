/*
 * XREFs of Feature_3285488955__private_IsEnabledDeviceUsage
 * Callers:
 *     NtDxgkGetProperties
 * Callees:
 *     Feature_3285488955__private_IsEnabledFallback
 */

__int64 Feature_3285488955__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3285488955__private_featureState & 0x10) != 0 )
  {
    return Feature_3285488955__private_featureState & 1;
  }
  else
  {
    return Feature_3285488955__private_IsEnabledFallback((unsigned int)Feature_3285488955__private_featureState, 3);
  }
}
