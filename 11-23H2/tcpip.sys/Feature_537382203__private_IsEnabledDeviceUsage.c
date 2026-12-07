/*
 * XREFs of Feature_537382203__private_IsEnabledDeviceUsage
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId
 *     IPSecSACommonHashLookupComparisonCallback
 *     IPSecValidateNLInfoOnInboundTransportModePacket
 * Callees:
 *     Feature_537382203__private_IsEnabledFallback
 */

__int64 Feature_537382203__private_IsEnabledDeviceUsage()
{
  if ( (Feature_537382203__private_featureState & 0x10) != 0 )
  {
    return Feature_537382203__private_featureState & 1;
  }
  else
  {
    return Feature_537382203__private_IsEnabledFallback((unsigned int)Feature_537382203__private_featureState, 3);
  }
}
