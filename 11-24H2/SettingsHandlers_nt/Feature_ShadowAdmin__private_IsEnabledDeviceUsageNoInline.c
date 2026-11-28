/*
 * XREFs of Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline @ 0x1802AC8E0
 * Callers:
 *     LUAIsShadowAdminEnabled @ 0x1802ACB28 (LUAIsShadowAdminEnabled.c)
 *     LUAIsUserUACAdmin @ 0x1802ACB74 (LUAIsUserUACAdmin.c)
 *     LUAIsUserUACAdminEx @ 0x1802ACC98 (LUAIsUserUACAdminEx.c)
 * Callees:
 *     <none>
 */

__int64 Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ShadowAdmin__private_featureState & 0x10) != 0 )
    return Feature_ShadowAdmin__private_featureState & 1;
  else
    return Feature_ShadowAdmin__private_IsEnabledFallback((unsigned int)Feature_ShadowAdmin__private_featureState, 3LL);
}
