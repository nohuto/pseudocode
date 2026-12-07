/*
 * XREFs of RtlEqualSid
 * Callers:
 *     RtlAppxIsFileOwnedByTrustedInstaller
 *     RtlFindAceBySid
 *     RtlGetAppContainerNamedObjectPath
 *     RtlpCompareKnownAces
 *     RtlpCompareKnownObjectAces
 *     RtlpOwnerAcesPresent
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpValidOwnerSubjectContext
 *     RtlSidDominates
 * Callees:
 *     memcmp
 */

BOOLEAN RtlEqualSid(PSID Sid1, PSID Sid2)
{
  return *(_WORD *)Sid1 == *(_WORD *)Sid2 && memcmp(Sid1, Sid2, 4LL * *((unsigned __int8 *)Sid1 + 1) + 8) == 0;
}
