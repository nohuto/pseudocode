/*
 * XREFs of Feature_1486491962__private_IsEnabledNoReporting
 * Callers:
 *     MiInsertVad
 * Callees:
 *     Feature_1486491962__private_IsEnabledFallback
 */

__int64 Feature_1486491962__private_IsEnabledNoReporting()
{
  if ( (Feature_1486491962__private_featureState & 2) != 0 )
  {
    return Feature_1486491962__private_featureState & 1;
  }
  else
  {
    return Feature_1486491962__private_IsEnabledFallback((unsigned int)Feature_1486491962__private_featureState, 0);
  }
}
