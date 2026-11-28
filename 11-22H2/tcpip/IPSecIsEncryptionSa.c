/*
 * XREFs of IPSecIsEncryptionSa @ 0x1C025CCF4
 * Callers:
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C01A33E0 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C01A6988 (IPSecSetAleIPSecInboundSecurityState.c)
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C02590B0 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C0266974 (IPSecSACommonHashLookupComparisonCallback.c)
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
