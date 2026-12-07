/*
 * XREFs of Feature_934278457__private_IsEnabledDeviceUsage
 * Callers:
 *     EQoSLookupPolicyOwner
 * Callees:
 *     Feature_934278457__private_IsEnabledFallback
 */

__int64 Feature_934278457__private_IsEnabledDeviceUsage()
{
  if ( (Feature_934278457__private_featureState & 0x10) != 0 )
  {
    return Feature_934278457__private_featureState & 1;
  }
  else
  {
    return Feature_934278457__private_IsEnabledFallback((unsigned int)Feature_934278457__private_featureState, 3);
  }
}
