/*
 * XREFs of Feature_2904972602__private_IsEnabledDeviceUsage @ 0x1C000DFB0
 * Callers:
 *     ExpressAllocTphStEntries @ 0x1C002CDA0 (ExpressAllocTphStEntries.c)
 * Callees:
 *     Feature_2904972602__private_IsEnabledFallback @ 0x1C000DFE8 (Feature_2904972602__private_IsEnabledFallback.c)
 */

__int64 Feature_2904972602__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2904972602__private_featureState & 0x10) != 0 )
    return Feature_2904972602__private_featureState & 1;
  else
    return Feature_2904972602__private_IsEnabledFallback((unsigned int)Feature_2904972602__private_featureState, 3LL);
}
