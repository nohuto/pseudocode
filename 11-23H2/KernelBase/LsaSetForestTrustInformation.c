/*
 * XREFs of LsaSetForestTrustInformation @ 0x18008D1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall LsaSetForestTrustInformation(
        LSA_HANDLE PolicyHandle,
        PLSA_UNICODE_STRING TrustedDomainName,
        PLSA_FOREST_TRUST_INFORMATION ForestTrustInfo,
        BOOLEAN CheckOnly,
        PLSA_FOREST_TRUST_COLLISION_INFORMATION *CollisionInfo)
{
  *CollisionInfo = 0LL;
  return -1073741511;
}
