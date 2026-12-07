/*
 * XREFs of Feature_2904972602__private_IsEnabledDeviceUsage
 * Callers:
 *     ExpressAllocTphStEntries
 * Callees:
 *     Feature_2904972602__private_IsEnabledFallback
 */

__int64 Feature_2904972602__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2904972602__private_featureState & 0x10) != 0 )
  {
    return Feature_2904972602__private_featureState & 1;
  }
  else
  {
    return Feature_2904972602__private_IsEnabledFallback((unsigned int)Feature_2904972602__private_featureState, 3);
  }
}
