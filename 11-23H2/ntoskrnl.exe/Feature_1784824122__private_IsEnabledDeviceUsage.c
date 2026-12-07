/*
 * XREFs of Feature_1784824122__private_IsEnabledDeviceUsage
 * Callers:
 *     PiDqIrpPropertySet
 *     PiDqPnPGetObjectProperty
 * Callees:
 *     Feature_1784824122__private_IsEnabledFallback
 */

__int64 Feature_1784824122__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1784824122__private_featureState & 0x10) != 0 )
  {
    return Feature_1784824122__private_featureState & 1;
  }
  else
  {
    return Feature_1784824122__private_IsEnabledFallback((unsigned int)Feature_1784824122__private_featureState, 3u);
  }
}
