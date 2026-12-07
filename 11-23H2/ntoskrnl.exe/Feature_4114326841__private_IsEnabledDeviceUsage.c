/*
 * XREFs of Feature_4114326841__private_IsEnabledDeviceUsage
 * Callers:
 *     ExpShutdownWorkerFactory
 * Callees:
 *     Feature_4114326841__private_IsEnabledFallback
 */

__int64 Feature_4114326841__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4114326841__private_featureState & 0x10) != 0 )
  {
    return Feature_4114326841__private_featureState & 1;
  }
  else
  {
    return Feature_4114326841__private_IsEnabledFallback((unsigned int)Feature_4114326841__private_featureState, 3u);
  }
}
