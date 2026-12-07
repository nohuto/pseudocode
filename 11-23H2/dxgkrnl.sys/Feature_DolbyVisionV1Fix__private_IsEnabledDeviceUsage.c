/*
 * XREFs of Feature_DolbyVisionV1Fix__private_IsEnabledDeviceUsage
 * Callers:
 *     ?GetDolbyVisionVendorData@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NPEAUEDID_V1_CEA_861_DOLBY_VISION_DATABLOCK@@@Z
 * Callees:
 *     Feature_DolbyVisionV1Fix__private_IsEnabledFallback
 */

__int64 Feature_DolbyVisionV1Fix__private_IsEnabledDeviceUsage()
{
  if ( (Feature_DolbyVisionV1Fix__private_featureState & 0x10) != 0 )
  {
    return Feature_DolbyVisionV1Fix__private_featureState & 1;
  }
  else
  {
    return Feature_DolbyVisionV1Fix__private_IsEnabledFallback(
             (unsigned int)Feature_DolbyVisionV1Fix__private_featureState,
             3);
  }
}
