/*
 * XREFs of RtlSubAuthorityCountSid
 * Callers:
 *     LookupSidInTable
 *     NtSetInformationToken
 *     RtlGetAppContainerSidType
 *     RtlIsElevatedRid
 *     RtlpValidateSidBuffer
 *     RtlReplaceSidInSd
 *     SepCheckCapabilities
 *     SeQueryInformationToken
 *     SeQueryMandatoryLabel
 * Callees:
 *     <none>
 */

PUCHAR __stdcall RtlSubAuthorityCountSid(PSID Sid)
{
  return (PUCHAR)Sid + 1;
}
