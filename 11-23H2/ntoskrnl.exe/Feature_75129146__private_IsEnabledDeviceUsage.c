/*
 * XREFs of Feature_75129146__private_IsEnabledDeviceUsage
 * Callers:
 *     sub_1402D00C0
 *     sub_1402D01B4
 *     sub_14066F434
 * Callees:
 *     Feature_75129146__private_IsEnabledFallback
 */

__int64 Feature_75129146__private_IsEnabledDeviceUsage()
{
  if ( (Feature_75129146__private_featureState & 0x10) != 0 )
  {
    return Feature_75129146__private_featureState & 1;
  }
  else
  {
    return Feature_75129146__private_IsEnabledFallback((unsigned int)Feature_75129146__private_featureState, 3u);
  }
}
