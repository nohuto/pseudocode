/*
 * XREFs of Feature_2514208057__private_IsEnabledDeviceUsage
 * Callers:
 *     Ipv4pReassembleDatagram
 * Callees:
 *     Feature_2514208057__private_IsEnabledFallback
 */

__int64 Feature_2514208057__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2514208057__private_featureState & 0x10) != 0 )
  {
    return Feature_2514208057__private_featureState & 1;
  }
  else
  {
    return Feature_2514208057__private_IsEnabledFallback((unsigned int)Feature_2514208057__private_featureState, 3);
  }
}
