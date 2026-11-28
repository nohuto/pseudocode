/*
 * XREFs of LsaSetForestTrustInformation2 @ 0x1801952B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __cdecl LsaSetForestTrustInformation2(
        LSA_HANDLE PolicyHandle,
        PLSA_UNICODE_STRING TrustedDomainName,
        LSA_FOREST_TRUST_RECORD_TYPE HighestRecordType,
        PLSA_FOREST_TRUST_INFORMATION2 ForestTrustInfo,
        BOOLEAN CheckOnly,
        PLSA_FOREST_TRUST_COLLISION_INFORMATION *CollisionInfo)
{
  *CollisionInfo = 0LL;
  return -1073741511;
}
