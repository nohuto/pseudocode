/*
 * XREFs of SeReleaseSubjectContext
 * Callers:
 *     AlpcpCheckConnectionSecurity
 *     CMFCheckAccess
 *     CmFcInitSystem2
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmKeyBodyReplicateToVirtual
 *     CmpCheckHivePrimaryFileReadWriteAccess
 *     CmpCheckKeySecurityDescriptorAccess
 *     CmpDoAccessCheckOnKCB
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 *     CmpFlushNotify
 *     CmpIsSystemEntity
 *     CmpLogHiveFileInaccessible
 *     CmpSetKeySecurity
 *     CmQueryKey
 *     CmQueryLayeredKey
 *     CmSetValueKey
 *     CmUpdateFeatureConfiguration
 *     CmUpdateFeatureUsageSubscription
 *     EtwpAccessCheck
 *     EtwpCheckProviderLoggingAccess
 *     EtwpCoverageUserIsAdmin
 *     EtwpFindOrCreateGuidEntry
 *     ExCheckFullProcessInformationAccess
 *     ExCpuSetResourceManagerAccessCheck
 *     ExIsRestrictedCaller
 *     ExpCheckWakeTimerAccess
 *     ExpWnfCheckCallerAccess
 *     FsRtlCancelNotify
 *     FsRtlNotifyCleanup
 *     FsRtlNotifyCleanupAll
 *     FsRtlNotifyFilterChangeDirectory
 *     FsRtlNotifyFilterChangeDirectoryLite
 *     IoCheckRedirectionTrustLevel
 *     IoComputeRedirectionTrustLevel
 *     IoGetDeviceInterfaceAlias
 *     IopGetDeviceInterfaces
 *     IopXxxControlFile
 *     MiIsUserQueryVmCallerTrusted
 *     NtCloseObjectAuditAlarm
 *     NtCreateUserProcess
 *     NtDeleteKey
 *     NtDeleteObjectAuditAlarm
 *     NtDeleteValueKey
 *     NtGetNextProcess
 *     NtGetNextThread
 *     NtImpersonateAnonymousToken
 *     NtOpenObjectAuditAlarm
 *     NtPrivilegedServiceAuditAlarm
 *     NtPrivilegeObjectAuditAlarm
 *     NtRenameKey
 *     NtSetInformationFile
 *     NtSetInformationJobObject
 *     NtSetInformationKey
 *     NtSetInformationProcess
 *     NtSetUuidSeed
 *     NtSetValueKey
 *     ObDuplicateObject
 *     ObInsertObjectEx
 *     ObOpenObjectByPointer
 *     ObpCaptureBoundaryDescriptor
 *     ObpGetIntegrityLevel
 *     ObpVerifyCreatorAccessCheck
 *     ObReferenceObjectByName
 *     ObReferenceObjectByNameEx
 *     PiAuCheckTokenMembership
 *     PiAuDoesClientHavePrivilege
 *     PiAuVerifyAccessToObject
 *     PiCMGetDeviceIdList
 *     PiCMValidateDeviceInstance
 *     PiDqOpenUserObjectRegKey
 *     PiDqQueryRelease
 *     PiPnpRtlObjectEventRelease
 *     PiUEventFreeClientRegistrationContext
 *     PnpGetCallerSessionId
 *     PopBootStatAccessCheck
 *     PsCreateMinimalProcess
 *     PsOpenProcess
 *     PsOpenThread
 *     PspCombineSecurityDomains
 *     PspCreateProcess
 *     PspInsertProcess
 *     PspInsertThread
 *     PspIsContextAdmin
 *     PspIumVerifyParentSd
 *     PspJobDelete
 *     PspOneDirectionSecurityDomainCombine
 *     PspSetQuotaLimits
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
 *     SeDeleteAccessState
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
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepFilterToken
 *     SeReportSecurityEventWithSubCategory
 *     SeSecurityDescriptorChangedAuditAlarm
 *     SeSinglePrivilegeCheck
 *     SeSubProcessToken
 *     SeTokenDefaultDaclChangedAuditAlarm
 *     sub_140693C40
 *     VfUtilIsLocalSystem
 *     WdipAccessCheck
 *     WmipCreateGuidObject
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpPushStackInfo
 */

void __stdcall SeReleaseSubjectContext(PSECURITY_SUBJECT_CONTEXT SubjectContext)
{
  PACCESS_TOKEN v2; // r8
  _KPROCESS *Process; // rdx
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  PACCESS_TOKEN ClientToken; // rcx
  _QWORD *PrimaryToken; // rax

  if ( HIDWORD(NlsMbOemCodePageTag) )
  {
    PrimaryToken = SubjectContext->PrimaryToken;
    if ( PrimaryToken )
    {
      _InterlockedDecrement((volatile signed __int32 *)(PrimaryToken[143] + 284LL));
      if ( SubjectContext->PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
    if ( SubjectContext->ClientToken )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)SubjectContext->ClientToken + 143) + 284LL));
      if ( SubjectContext->ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
  }
  v2 = SubjectContext->PrimaryToken;
  Process = KeGetCurrentThread()->ApcState.Process;
  _m_prefetchw(&Process[1].Affinity.StaticBitmap[5]);
  v4 = Process[1].Affinity.StaticBitmap[5];
  if ( ((unsigned __int64)v2 ^ v4) >= 0xF )
  {
LABEL_10:
    ObfDereferenceObjectWithTag(v2, 'uSeS');
  }
  else
  {
    while ( 1 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange64((volatile signed __int64 *)&Process[1].Affinity.StaticBitmap[5], v4 + 1, v4);
      if ( v5 == v4 )
      {
        break;
      }
      if ( ((unsigned __int64)v2 ^ v4) >= 0xF )
      {
        goto LABEL_10;
      }
    }
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo((_SINGLE_LIST_ENTRY *)v2 - 6, 0, 1, 1968399699);
    }
  }
  ClientToken = SubjectContext->ClientToken;
  SubjectContext->PrimaryToken = 0LL;
  if ( ClientToken )
  {
    ObfDereferenceObjectWithTag(ClientToken, 'uSeS');
  }
  SubjectContext->ClientToken = 0LL;
}
