/*
 * XREFs of Feature_537382203__private_IsEnabledDeviceUsage @ 0x1C00D4194
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01A794C (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C02628C8 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C02679A4 (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     Feature_537382203__private_IsEnabledFallback @ 0x1C00D41CC (Feature_537382203__private_IsEnabledFallback.c)
 */

__int64 Feature_537382203__private_IsEnabledDeviceUsage()
{
  if ( (Feature_537382203__private_featureState & 0x10) != 0 )
    return Feature_537382203__private_featureState & 1;
  else
    return Feature_537382203__private_IsEnabledFallback((unsigned int)Feature_537382203__private_featureState, 3LL);
}
