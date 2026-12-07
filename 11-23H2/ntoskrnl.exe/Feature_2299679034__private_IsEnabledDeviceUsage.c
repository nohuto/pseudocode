/*
 * XREFs of Feature_2299679034__private_IsEnabledDeviceUsage
 * Callers:
 *     AlpcpExposeAttributes
 *     AlpcpExposeContextAttribute
 *     AlpcpExposeContextAttribute32
 * Callees:
 *     Feature_2299679034__private_IsEnabledFallback
 */

__int64 Feature_2299679034__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2299679034__private_featureState & 0x10) != 0 )
  {
    return Feature_2299679034__private_featureState & 1;
  }
  else
  {
    return Feature_2299679034__private_IsEnabledFallback((unsigned int)Feature_2299679034__private_featureState, 3u);
  }
}
