/*
 * XREFs of Feature_3730209082__private_IsEnabledDeviceUsage
 * Callers:
 *     FsRtlCheckOplockEx2
 * Callees:
 *     Feature_3730209082__private_IsEnabledFallback
 */

__int64 Feature_3730209082__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3730209082__private_featureState & 0x10) != 0 )
  {
    return Feature_3730209082__private_featureState & 1;
  }
  else
  {
    return Feature_3730209082__private_IsEnabledFallback((unsigned int)Feature_3730209082__private_featureState, 3u);
  }
}
