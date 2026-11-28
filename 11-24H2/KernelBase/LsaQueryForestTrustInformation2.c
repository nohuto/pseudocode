/*
 * XREFs of LsaQueryForestTrustInformation2 @ 0x180195270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __cdecl LsaQueryForestTrustInformation2(
        LSA_HANDLE PolicyHandle,
        PLSA_UNICODE_STRING TrustedDomainName,
        LSA_FOREST_TRUST_RECORD_TYPE HighestRecordType,
        PLSA_FOREST_TRUST_INFORMATION2 *ForestTrustInfo)
{
  *ForestTrustInfo = 0LL;
  return -1073741511;
}
