/*
 * XREFs of Feature_Ni_FixCitInputDelegationAV__private_IsEnabledDeviceUsage
 * Callers:
 *     ?CitpClearDelegation@@YAXPEAU_CIT_PROCESS@@@Z
 * Callees:
 *     Feature_Ni_FixCitInputDelegationAV__private_IsEnabledFallback
 */

__int64 Feature_Ni_FixCitInputDelegationAV__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Ni_FixCitInputDelegationAV__private_featureState & 0x10) != 0 )
  {
    return Feature_Ni_FixCitInputDelegationAV__private_featureState & 1;
  }
  else
  {
    return Feature_Ni_FixCitInputDelegationAV__private_IsEnabledFallback(
             (unsigned int)Feature_Ni_FixCitInputDelegationAV__private_featureState,
             3);
  }
}
