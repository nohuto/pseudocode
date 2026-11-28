/*
 * XREFs of Feature_2514208057__private_IsEnabledDeviceUsage @ 0x1C00D423C
 * Callers:
 *     Ipv4pReassembleDatagram @ 0x1C01B2184 (Ipv4pReassembleDatagram.c)
 * Callees:
 *     Feature_2514208057__private_IsEnabledFallback @ 0x1C00D4274 (Feature_2514208057__private_IsEnabledFallback.c)
 */

__int64 Feature_2514208057__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2514208057__private_featureState & 0x10) != 0 )
    return Feature_2514208057__private_featureState & 1;
  else
    return Feature_2514208057__private_IsEnabledFallback((unsigned int)Feature_2514208057__private_featureState, 3LL);
}
