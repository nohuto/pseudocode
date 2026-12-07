/*
 * XREFs of Feature_1280462139__private_IsEnabledDeviceUsage
 * Callers:
 *     ?UMPDDrvQueryFontData@@YAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 * Callees:
 *     Feature_1280462139__private_IsEnabledFallback
 */

__int64 Feature_1280462139__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1280462139__private_featureState & 0x10) != 0 )
  {
    return Feature_1280462139__private_featureState & 1;
  }
  else
  {
    return Feature_1280462139__private_IsEnabledFallback((unsigned int)Feature_1280462139__private_featureState, 3);
  }
}
