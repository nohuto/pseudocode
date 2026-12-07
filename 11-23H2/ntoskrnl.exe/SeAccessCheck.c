/*
 * XREFs of SeAccessCheck
 * Callers:
 *     AlpcpCheckConnectionSecurity
 *     CMFCheckAccess
 *     CmpCheckCreateAccess
 *     CmpCheckHivePrimaryFileReadWriteAccess
 *     CmpCheckKeyBodyAccess
 *     CmpCheckKeySecurityDescriptorAccess
 *     CmpCheckNotifyAccess
 *     CmpDoParseKey
 *     CmUpdateFeatureConfiguration
 *     CmUpdateFeatureUsageSubscription
 *     EtwpAccessCheck
 *     EtwpFindOrCreateGuidEntry
 *     ExIsRestrictedCaller
 *     ExpWnfCheckCallerAccess
 *     IopCreateSecurityCheck
 *     IopParseDevice
 *     NtSetUuidSeed
 *     ObCheckCreateObjectAccess
 *     ObCheckObjectAccess
 *     ObpCheckObjectReference
 *     ObpCheckTraverseAccess
 *     ObpCreateHandle
 *     PiAuCheckTokenMembership
 *     PiAuVerifyAccessToObject
 *     PopBootStatAccessCheck
 *     PspCheckJobAccessState
 *     PspIumVerifyParentSd
 *     RtlpNewSecurityObject
 *     SeComputeCreatorDeniedRights
 *     SeIsAppContainerOrIdentifyLevelContext
 *     SeIsSystemContext
 *     sub_140693C40
 *     VfUtilIsLocalSystem
 *     WdipAccessCheck
 * Callees:
 *     SeAccessCheckWithHint
 */

BOOLEAN __stdcall SeAccessCheck(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSECURITY_SUBJECT_CONTEXT SubjectSecurityContext,
        BOOLEAN SubjectContextLocked,
        ACCESS_MASK DesiredAccess,
        ACCESS_MASK PreviouslyGrantedAccess,
        PPRIVILEGE_SET *Privileges,
        PGENERIC_MAPPING GenericMapping,
        KPROCESSOR_MODE AccessMode,
        PACCESS_MASK GrantedAccess,
        PNTSTATUS AccessStatus)
{
  return SeAccessCheckWithHint(
           (__int64)SecurityDescriptor,
           0,
           SubjectSecurityContext,
           SubjectContextLocked,
           DesiredAccess,
           PreviouslyGrantedAccess,
           (LUID **)Privileges,
           GenericMapping,
           AccessMode,
           GrantedAccess,
           AccessStatus);
}
