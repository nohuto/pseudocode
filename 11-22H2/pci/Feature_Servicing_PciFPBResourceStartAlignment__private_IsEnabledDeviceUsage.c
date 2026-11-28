/*
 * XREFs of Feature_Servicing_PciFPBResourceStartAlignment__private_IsEnabledDeviceUsage @ 0x1C000DC68
 * Callers:
 *     PciBridgeSpreadExtraResources @ 0x1C0059364 (PciBridgeSpreadExtraResources.c)
 * Callees:
 *     Feature_Servicing_PciFPBResourceStartAlignment__private_IsEnabledFallback @ 0x1C000DCA0 (Feature_Servicing_PciFPBResourceStartAlignment__private_IsEnabledFallback.c)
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
