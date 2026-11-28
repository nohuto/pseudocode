/*
 * XREFs of IPSecGetCurrentSecurityInfo @ 0x1C00E16F6
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C0258B38 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecDoCommonPerTransformInitOutboundProcessing @ 0x1C0258C5C (IPSecDoCommonPerTransformInitOutboundProcessing.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x1C0258EF0 (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C02590AC (IPSecGetSessionInformationFromSa.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C025AEA0 (IPsecHandleAuthFailureInbound.c)
 *     IPSecCheckReplayWindowSa @ 0x1C025CAC4 (IPSecCheckReplayWindowSa.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C025CBB8 (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x1C025E290 (IPSecSetupSaSecurityOperationCryptoInfo.c)
 *     IpSecEspAuthInbound @ 0x1C02655D4 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0265758 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0265A04 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspLsoPacketProcessing @ 0x1C0266094 (IpSecEspLsoPacketProcessing.c)
 *     IpSecEspProcessOutbound @ 0x1C02661A0 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C02663A4 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0266470 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0266738 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C02668E0 (IpSecAhCompleteOutbound.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1C0271FDC (IPSecProcessNdisSendOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetCurrentSecurityInfo(__int64 a1, unsigned int a2)
{
  return *(_QWORD *)(a1 + 192) + 16LL * a2;
}
