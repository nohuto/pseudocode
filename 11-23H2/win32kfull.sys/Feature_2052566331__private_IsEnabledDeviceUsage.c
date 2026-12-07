/*
 * XREFs of Feature_2052566331__private_IsEnabledDeviceUsage
 * Callers:
 *     ?GreGetBaseUFIBits@@YAHPEAU_UNIVERSAL_FONT_ID@@PEAU_FONTFILEVIEW@@@Z
 *     FreeFileView
 *     NtGdiAddRemoteMMInstanceToDC
 *     vUnmapRemoteFonts
 * Callees:
 *     Feature_2052566331__private_IsEnabledFallback
 */

__int64 Feature_2052566331__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2052566331__private_featureState & 0x10) != 0 )
  {
    return Feature_2052566331__private_featureState & 1;
  }
  else
  {
    return Feature_2052566331__private_IsEnabledFallback((unsigned int)Feature_2052566331__private_featureState, 3);
  }
}
