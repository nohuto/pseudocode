/*
 * XREFs of Feature_Servicing_PciFPBResourceStartAlignment__private_IsEnabledDeviceUsage @ 0x1C000DD20
 * Callers:
 *     PciBridgeSpreadExtraResources @ 0x1C0054210 (PciBridgeSpreadExtraResources.c)
 * Callees:
 *     Feature_Servicing_PciFPBResourceStartAlignment__private_IsEnabledFallback @ 0x1C000DD58 (Feature_Servicing_PciFPBResourceStartAlignment__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_PciFPBResourceStartAlignment__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Servicing_PciFPBResourceStartAlignment__private_featureState & 0x10) != 0 )
    return Feature_Servicing_PciFPBResourceStartAlignment__private_featureState & 1;
  else
    return Feature_Servicing_PciFPBResourceStartAlignment__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_PciFPBResourceStartAlignment__private_featureState,
             3LL);
}
