/*
 * XREFs of Feature_4102275387__private_IsEnabledDeviceUsage
 * Callers:
 *     IppParseTransProtocolAndPorts
 * Callees:
 *     Feature_4102275387__private_IsEnabledFallback
 */

__int64 Feature_4102275387__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4102275387__private_featureState & 0x10) != 0 )
  {
    return Feature_4102275387__private_featureState & 1;
  }
  else
  {
    return Feature_4102275387__private_IsEnabledFallback((unsigned int)Feature_4102275387__private_featureState, 3);
  }
}
