/*
 * XREFs of RtlEqualSid
 * Callers:
 *     _SysCtxRegOpenCurrentUserKey
 *     AlpcpCheckConnectionSecurity
 *     AlpcpPortQueryConnectedSidInfo
 *     CmpBuildAdminInformation
 *     CmpCheckExeOwnerForPca
 *     CmpCheckKeyOwnerForPca
 *     LookupSidInTable
 *     NtCompareTokens
 *     NtCreateLowBoxToken
 *     NtSetInformationToken
 *     ObpCreateHandle
 *     ObpVerifyAccessToBoundaryEntry
 *     PiDevCfgGetKeySecurityDescriptor
 *     PiDqSameUserHive
 *     PspLookupProcessQuotaBlock
 *     RtlFindAceBySid
 *     RtlGetAppContainerNamedObjectPath
 *     RtlpCompareKnownObjectAces
 *     RtlpGenerateInheritedAce
 *     RtlpIsDuplicateAce
 *     RtlpSysVolCheckOwnerAndSecurity
 *     SeFastTraverseCheck
 *     SepAdjustGroups
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepCheckCapabilities
 *     SepCompareSidAndAttributeArrays
 *     SepCompareSidValuesBlocks
 *     SepCreateImpersonationTokenDacl
 *     SepCreateTokenEx
 *     SepFindMatchingLowBoxNumberEntry
 *     SepFindSharedSidEntry
 *     SepGetCachedHandlesEntry
 *     SepHasCriticalAcesRemoved
 *     SepIdAssignableAsGroup
 *     SepIsImpersonationAllowedDueToCapability
 *     SepIsLpacCapabilitySid
 *     SepIsSidEqual
 *     SepMatchPackage
 *     SepNewTokenAsRestrictedAsProcessToken
 *     SePrivilegedServiceAuditAlarm
 *     SepRmReferenceFindCap
 *     SepSetProcessTrustLabelAceForToken
 *     SepSetTrustLevelForProcessToken
 *     SepSidInTokenSidHash
 *     SepValidOwnerSubjectContext
 *     SeTokenCanImpersonate
 * Callees:
 *     memcmp
 */

BOOLEAN __stdcall RtlEqualSid(PSID Sid1, PSID Sid2)
{
  return *(_WORD *)Sid1 == *(_WORD *)Sid2
      && memcmp(Sid1, Sid2, 4 * ((unsigned __int64)*(unsigned __int16 *)Sid1 >> 8) + 8) == 0;
}
