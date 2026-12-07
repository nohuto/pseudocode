/*
 * XREFs of Feature_123626811__private_IsEnabledDeviceUsage
 * Callers:
 *     NtGdiFONTOBJ_cGetAllGlyphHandles
 * Callees:
 *     Feature_123626811__private_IsEnabledFallback
 */

__int64 Feature_123626811__private_IsEnabledDeviceUsage()
{
  if ( (Feature_123626811__private_featureState & 0x10) != 0 )
  {
    return Feature_123626811__private_featureState & 1;
  }
  else
  {
    return Feature_123626811__private_IsEnabledFallback((unsigned int)Feature_123626811__private_featureState, 3);
  }
}
