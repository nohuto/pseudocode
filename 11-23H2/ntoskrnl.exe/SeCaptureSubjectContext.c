/*
 * XREFs of SeCaptureSubjectContext
 * Callers:
 *     CmFcInitSystem2
 *     CmpCheckHivePrimaryFileReadWriteAccess
 *     CmpLogHiveFileInaccessible
 *     CmpNotifyChangeKey
 *     CmpSetKeySecurity
 *     CmSetValueKey
 *     CmUpdateFeatureConfiguration
 *     CmUpdateFeatureUsageSubscription
 *     EtwpAccessCheck
 *     EtwpCoverageUserIsAdmin
 *     EtwpFindOrCreateGuidEntry
 *     ExIsRestrictedCaller
 *     ExpWnfCheckCallerAccess
 *     IoCheckRedirectionTrustLevel
 *     IoComputeRedirectionTrustLevel
 *     IoGetDeviceInterfaceAlias
 *     IopGetDeviceInterfaces
 *     NtCloseObjectAuditAlarm
 *     NtDeleteKey
 *     NtDeleteObjectAuditAlarm
 *     NtDeleteValueKey
 *     NtImpersonateAnonymousToken
 *     NtOpenObjectAuditAlarm
 *     NtPrivilegedServiceAuditAlarm
 *     NtPrivilegeObjectAuditAlarm
 *     NtRenameKey
 *     NtSetInformationKey
 *     NtSetUuidSeed
 *     NtSetValueKey
 *     ObpGetIntegrityLevel
 *     PiAuCheckTokenMembership
 *     PiAuDoesClientHavePrivilege
 *     PiAuVerifyAccessToObject
 *     PiCMGetDeviceIdList
 *     PiCMValidateDeviceInstance
 *     PiDqOpenUserObjectRegKey
 *     PiDqQueryCreate
 *     PiPnpRtlObjectEventWorker
 *     PiUEventHandleRegistration
 *     PnpGetCallerSessionId
 *     PopBootStatAccessCheck
 *     PspIsContextAdmin
 *     PspIumVerifyParentSd
 *     PspSinglePrivCheck
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     RtlIsSandboxedToken
 *     SeAccessCheckByType
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeAuditBootConfiguration
 *     SeAuditFipsCryptoSelftests
 *     SeAuditHandleDuplication
 *     SeAuditHardLinkCreationWithTransaction
 *     SeAuditingWithTokenForSubcategory
 *     SeAuditPlugAndPlay
 *     SeAuditProcessCreation
 *     SeAuditSystemTimeChange
 *     SeAuditTransactionStateChange
 *     SeCheckPrivilegedObject
 *     SeCloseObjectAuditAlarm
 *     SeDeleteObjectAuditAlarmWithTransaction
 *     SeIsAppContainerOrIdentifyLevelContext
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SeOperationAuditAlarm
 *     SepAccessCheckAndAuditAlarm
 *     SepAdtAuditThisEventByCategoryWithContext
 *     SepAdtAuditThisEventWithContext
 *     SepAdtTokenRightAdjusted
 *     SepAuditAssignPrimaryToken
 *     SepCheckCreateLowBox
 *     SepFilterToken
 *     SeReportSecurityEventWithSubCategory
 *     SeSecurityDescriptorChangedAuditAlarm
 *     SeTokenDefaultDaclChangedAuditAlarm
 *     sub_140693C40
 *     WdipAccessCheck
 *     WmipInitializeSecurity
 * Callees:
 *     SeCaptureSubjectContextEx
 */

void __stdcall SeCaptureSubjectContext(PSECURITY_SUBJECT_CONTEXT SubjectContext)
{
  struct _KTHREAD *CurrentThread; // rcx

  CurrentThread = KeGetCurrentThread();
  SeCaptureSubjectContextEx(CurrentThread, CurrentThread->ApcState.Process, SubjectContext);
}
