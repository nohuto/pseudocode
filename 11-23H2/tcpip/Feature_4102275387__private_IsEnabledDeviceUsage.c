/*
 * XREFs of Feature_4102275387__private_IsEnabledDeviceUsage @ 0x1C00D346C
 * Callers:
 *     IppParseTransProtocolAndPorts @ 0x1C01615B8 (IppParseTransProtocolAndPorts.c)
 * Callees:
 *     Feature_4102275387__private_IsEnabledFallback @ 0x1C00D34A4 (Feature_4102275387__private_IsEnabledFallback.c)
 */

__int64 Feature_4102275387__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4102275387__private_featureState & 0x10) != 0 )
    return Feature_4102275387__private_featureState & 1;
  else
    return Feature_4102275387__private_IsEnabledFallback((unsigned int)Feature_4102275387__private_featureState, 3LL);
}
