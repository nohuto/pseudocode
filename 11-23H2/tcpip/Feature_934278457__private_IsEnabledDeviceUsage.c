/*
 * XREFs of Feature_934278457__private_IsEnabledDeviceUsage @ 0x1C00D3BBC
 * Callers:
 *     EQoSLookupPolicyOwner @ 0x1C0175208 (EQoSLookupPolicyOwner.c)
 * Callees:
 *     Feature_934278457__private_IsEnabledFallback @ 0x1C00D3BF4 (Feature_934278457__private_IsEnabledFallback.c)
 */

__int64 Feature_934278457__private_IsEnabledDeviceUsage()
{
  if ( (Feature_934278457__private_featureState & 0x10) != 0 )
    return Feature_934278457__private_featureState & 1;
  else
    return Feature_934278457__private_IsEnabledFallback((unsigned int)Feature_934278457__private_featureState, 3LL);
}
