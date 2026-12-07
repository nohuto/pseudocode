/*
 * XREFs of Feature_4167460152__private_IsEnabledNoReporting
 * Callers:
 *     NtLoadEnclaveData
 * Callees:
 *     Feature_4167460152__private_IsEnabledFallback
 */

__int64 Feature_4167460152__private_IsEnabledNoReporting()
{
  if ( (Feature_4167460152__private_featureState & 2) != 0 )
  {
    return Feature_4167460152__private_featureState & 1;
  }
  else
  {
    return Feature_4167460152__private_IsEnabledFallback((unsigned int)Feature_4167460152__private_featureState, 0);
  }
}
