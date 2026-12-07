/*
 * XREFs of RtlValidSid
 * Callers:
 *     EvtIntReportEventWorker
 *     RtlAddAccessFilterAce
 *     RtlAddCompoundAce
 *     RtlAddMandatoryAce
 *     RtlAddProcessTrustLabelAce
 *     RtlAddResourceAttributeAce
 *     RtlAddScopedPolicyIDAce
 *     RtlAddSIDToBoundaryDescriptorEx
 *     RtlConvertSidToUnicodeString
 *     RtlLengthSidAsUnicodeString
 *     RtlpAddKnownAce
 *     RtlpAddKnownObjectAce
 *     RtlpSetSecurityObject
 *     RtlpValidateSidBuffer
 *     RtlValidSecurityDescriptor
 * Callees:
 *     <none>
 */

BOOLEAN RtlValidSid(PSID Sid)
{
  return Sid && (*(_BYTE *)Sid & 0xF) == 1 && *((_BYTE *)Sid + 1) <= 0xFu;
}
