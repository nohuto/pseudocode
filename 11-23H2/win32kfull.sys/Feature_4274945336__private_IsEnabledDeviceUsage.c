/*
 * XREFs of Feature_4274945336__private_IsEnabledDeviceUsage
 * Callers:
 *     ?bRoundRect@@YAHAEAVEPATHOBJ@@AEAVEBOX@@JJ@Z
 * Callees:
 *     Feature_4274945336__private_IsEnabledFallback
 */

__int64 Feature_4274945336__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4274945336__private_featureState & 0x10) != 0 )
  {
    return Feature_4274945336__private_featureState & 1;
  }
  else
  {
    return Feature_4274945336__private_IsEnabledFallback((unsigned int)Feature_4274945336__private_featureState, 3);
  }
}
