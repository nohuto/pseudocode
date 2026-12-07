/*
 * XREFs of RtlValidSid
 * Callers:
 *     _CmGetRegKeySecurityDescriptor
 *     _PnpGetEnumSecurityDescriptor
 *     _PnpGetPropertiesSecurityDescriptor
 *     AdtpPackageParameters
 *     DrvDbGetSecurityDescriptor
 *     ExpInitFullProcessSecurityInfo
 *     IoCheckQuotaBufferValidity
 *     IopCheckGetQuotaBufferValidity
 *     NtManageHotPatch
 *     NtQueryQuotaInformationFile
 *     PiAuCheckClientInteractive
 *     PiAuCreateStandardSecurityObject
 *     PiAuCreateUserSids
 *     RtlAddAccessFilterAce
 *     RtlAddMandatoryAce
 *     RtlAddResourceAttributeAce
 *     RtlConvertSidToUnicodeString
 *     RtlLengthSidAsUnicodeString
 *     RtlpAddKnownObjectAce
 *     RtlpValidateSidBuffer
 *     RtlValidSecurityDescriptor
 *     SddlAddAccessFilterAce
 *     SddlAddMandatoryAce
 *     SddlAddProcessTrustLabelAce
 *     SddlAddScopedPolicyIDAce
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 *     SepReadSingleCap
 *     SepValidateCAPIDs
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall RtlValidSid(PSID Sid)
{
  return (unsigned __int64)Sid > 0x7FFFFFFF0000LL && (*(_BYTE *)Sid & 0xF) == 1 && *((_BYTE *)Sid + 1) <= 0xFu;
}
