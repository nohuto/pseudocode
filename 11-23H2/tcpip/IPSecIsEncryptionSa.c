/*
 * XREFs of IPSecIsEncryptionSa @ 0x1C025DCF4
 * Callers:
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C01A4260 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C01A7808 (IPSecSetAleIPSecInboundSecurityState.c)
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C025A0B0 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C02679A4 (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsEncryptionSa(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 184);
  if ( !v1 )
    return 0LL;
  while ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 192) + 16LL * (unsigned int)--v1) - 3) > 1 )
  {
    if ( !v1 )
      return 0LL;
  }
  return 1LL;
}
