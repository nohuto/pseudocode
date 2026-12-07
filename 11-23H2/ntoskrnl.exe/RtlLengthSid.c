/*
 * XREFs of RtlLengthSid
 * Callers:
 *     _CmGetRegKeySecurityDescriptor
 *     _PnpGetEnumSecurityDescriptor
 *     _PnpGetPropertiesSecurityDescriptor
 *     BiCreateKeySecurityDescriptor
 *     CmpBuildAdminInformation
 *     DbgkpCreateNotificationEvent
 *     DrvDbGetSecurityDescriptor
 *     ExpInitFullProcessSecurityInfo
 *     ExpWnfResolveScopeInstance
 *     ExWnfHiveUnloaded
 *     GetOperandValue
 *     IoCheckQuotaBufferValidity
 *     IopCheckGetQuotaBufferValidity
 *     LocalGetAceCondition
 *     LocalGetAclForString
 *     LocalGetRelativeAttributeForString
 *     LookupSidInTable
 *     MiCompareUserSidHotPatchNodes
 *     MiCreateMemoryEventSD
 *     MiCreatePagingFile
 *     MiFindUserSidHotPatchContext
 *     MiLoadHotPatchForUserSid
 *     MiSessionObjectCreate
 *     NtSetUuidSeed
 *     ObCreateKernelObjectsSD
 *     ObpCaptureBoundaryDescriptor
 *     ObpCreateDefaultObjectTypeSD
 *     ObpGetDosDevicesProtection
 *     ObpGetSilosRootDirectory
 *     PfpCreateEvent
 *     PiAuCheckTokenMembership
 *     PiAuGetServiceStateSecurityObject
 *     PiAuGetStateDirectorySecurityObject
 *     PiDevCfgGetKeySecurityDescriptor
 *     PiUEventInitClientRegistrationContext
 *     PspRemoveQuotaBlock
 *     RtlpCopyEffectiveAce
 *     RtlpCreateServerAcl
 *     RtlpSysVolCreateSecurityDescriptor
 *     RtlReplaceSidInSd
 *     SddlAddAccessFilterAce
 *     SddlAddMandatoryAce
 *     SddlAddProcessTrustLabelAce
 *     SddlAddScopedPolicyIDAce
 *     SeCaptureSidAndAttributesArray
 *     SepAppendAceToTokenObjectAcl
 *     SepMaximumAccessCheck
 *     SepMaximumAccessCheckEx
 *     SepNormalAccessCheck
 *     SepNormalAccessCheckEx
 *     SmKmStoreFileMakeSecurityDescriptor
 *     sub_140693C40
 *     ViInitializeLocalSystemDescriptor
 *     WdipSemSqmInit
 * Callees:
 *     <none>
 */

ULONG __stdcall RtlLengthSid(PSID Sid)
{
  return 4 * *((unsigned __int8 *)Sid + 1) + 8;
}
