/*
 * XREFs of Feature_3149292857__private_IsEnabledDeviceUsage
 * Callers:
 *     ?UMPDDrvQueryFontData@@YAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 * Callees:
 *     Feature_3149292857__private_IsEnabledFallback
 */

__int64 Feature_3149292857__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3149292857__private_featureState & 0x10) != 0 )
  {
    return Feature_3149292857__private_featureState & 1;
  }
  else
  {
    return Feature_3149292857__private_IsEnabledFallback((unsigned int)Feature_3149292857__private_featureState, 3);
  }
}
