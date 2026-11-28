/*
 * XREFs of Feature_CredUI_Rejuvenation__private_IsEnabledDeviceUsage @ 0x1400570A8
 * Callers:
 *     WlSecureDesktoppValidatePromptingInfo @ 0x1400AAD04 (WlSecureDesktoppValidatePromptingInfo.c)
 * Callees:
 *     <none>
 */

__int64 Feature_CredUI_Rejuvenation__private_IsEnabledDeviceUsage()
{
  __int64 v1; // [rsp+8h] [rbp+8h]

  LODWORD(v1) = Feature_CredUI_Rejuvenation__private_featureState;
  if ( (Feature_CredUI_Rejuvenation__private_featureState & 0x10) != 0 )
    return Feature_CredUI_Rejuvenation__private_featureState & 1;
  else
    return Feature_CredUI_Rejuvenation__private_IsEnabledFallback(v1, 3LL);
}
