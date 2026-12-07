/*
 * XREFs of Feature_CredUI_Support_For_MulColSVG__private_IsEnabledDeviceUsage
 * Callers:
 *     CopyAdditionalInfoToRequest
 * Callees:
 *     Feature_CredUI_Support_For_MulColSVG__private_IsEnabledFallback
 */

__int64 Feature_CredUI_Support_For_MulColSVG__private_IsEnabledDeviceUsage()
{
  __int64 v1; // [rsp+8h] [rbp+8h]

  LODWORD(v1) = Feature_CredUI_Support_For_MulColSVG__private_featureState;
  if ( (Feature_CredUI_Support_For_MulColSVG__private_featureState & 0x10) != 0 )
  {
    return Feature_CredUI_Support_For_MulColSVG__private_featureState & 1;
  }
  else
  {
    return Feature_CredUI_Support_For_MulColSVG__private_IsEnabledFallback(v1, 3);
  }
}
