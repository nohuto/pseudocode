/*
 * XREFs of Feature_975070521__private_IsEnabledDeviceUsage
 * Callers:
 *     NtGdiFONTOBJ_cGetGlyphs
 * Callees:
 *     Feature_975070521__private_IsEnabledFallback
 */

__int64 Feature_975070521__private_IsEnabledDeviceUsage()
{
  if ( (Feature_975070521__private_featureState & 0x10) != 0 )
  {
    return Feature_975070521__private_featureState & 1;
  }
  else
  {
    return Feature_975070521__private_IsEnabledFallback((unsigned int)Feature_975070521__private_featureState, 3);
  }
}
