/*
 * XREFs of Feature_3565915450__private_IsEnabledDeviceUsage
 * Callers:
 *     ?NtGdiSTROBJ_bEnumInternal@@YAHPEAU_STROBJ@@PEAKPEAPEAU_GLYPHPOS@@H@Z
 * Callees:
 *     Feature_3565915450__private_IsEnabledFallback
 */

__int64 Feature_3565915450__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3565915450__private_featureState & 0x10) != 0 )
  {
    return Feature_3565915450__private_featureState & 1;
  }
  else
  {
    return Feature_3565915450__private_IsEnabledFallback((unsigned int)Feature_3565915450__private_featureState, 3);
  }
}
