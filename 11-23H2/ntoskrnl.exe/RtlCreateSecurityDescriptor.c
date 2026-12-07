/*
 * XREFs of RtlCreateSecurityDescriptor
 * Callers:
 *     _CmGetRegKeySecurityDescriptor
 *     _PnpGetEnumSecurityDescriptor
 *     _PnpGetPropertiesSecurityDescriptor
 *     AdtpBuildAccessReasonAuditStringInternal
 *     BiCreateKeySecurityDescriptor
 *     CMFCreateSecurityDescriptor
 *     CmpAdminSystemSecurityDescriptor
 *     CmpCopySaclToVirtualKey
 *     CmpGenerateAppHiveSecurityDescriptor
 *     CmpHiveRootSecurityDescriptor
 *     DbgkpCreateNotificationEvent
 *     DrvDbGetRegistrarSecurityDescriptor
 *     DrvDbGetSecurityDescriptor
 *     ExpKeyedEventInitialization
 *     ExpPlRunOnceInit
 *     IopApplySystemPartitionProt
 *     IopCreateDefaultDeviceSecurityDescriptor
 *     IopCreateSecurityDescriptorPerType
 *     IopCreateUmdfDirectory
 *     LocalConvertStringSDToSD_Rev1
 *     MiCreateMemoryEventSD
 *     MiCreatePagingFile
 *     MiSessionObjectCreate
 *     NtSetUuidSeed
 *     ObCreateKernelObjectsSD
 *     ObInitSystem
 *     ObpGetDosDevicesProtection
 *     ObpGetSilosRootDirectory
 *     ObpVerifyAccessToBoundaryEntry
 *     PfpCreateEvent
 *     PiAuCheckTokenMembership
 *     PiAuCreateLocalSystemSecurityObject
 *     PiAuCreateStandardSecurityObject
 *     PiAuGetDriverDataDirectorySecurityObject
 *     PiAuGetServiceStateSecurityObject
 *     PiAuGetStateDirectorySecurityObject
 *     PiDevCfgGetKeySecurityDescriptor
 *     PiUEventInitClientRegistrationContext
 *     PopCreateHiberFileSecurityDescriptor
 *     PopCreateNotificationName
 *     PopUmpoInitializeChannel
 *     PspAllocateAndQueryNotificationChannel
 *     PspAllocateAndQueryProcessNotificationChannel
 *     PspInitializeCpuPartitionsDefaultSd
 *     PspInitializeSystemPartitionPhase0
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     RtlpSysVolCreateSecurityDescriptor
 *     RtlpSysVolTakeOwnership
 *     SeMakeAnonymousLogonToken
 *     SeMakeAnonymousLogonTokenNoEveryone
 *     SeMakeSystemToken
 *     SepAppendAceToTokenObjectAcl
 *     SepBuildCapeSecurityDescriptor
 *     SepInitializationPhase1
 *     SepInitProcessAuditSd
 *     SepInitSystemDacls
 *     SepMandatorySubProcessToken
 *     SepSetProcessTrustLabelAceForToken
 *     SepVerifyDesktopAppxImage
 *     SeTokenDefaultDaclChangedAuditAlarm
 *     SmKmStoreFileMakeSecurityDescriptor
 *     SshpAlpcInitialize
 *     sub_140693C40
 *     ViInitializeLocalSystemDescriptor
 *     WdipAccessCheck
 *     WmipInitializeSecurity
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlCreateSecurityDescriptor(PSECURITY_DESCRIPTOR SecurityDescriptor, ULONG Revision)
{
  NTSTATUS result; // eax

  if ( Revision != 1 )
  {
    return STATUS_UNKNOWN_REVISION;
  }
  result = 0;
  *(_OWORD *)SecurityDescriptor = 0LL;
  *((_OWORD *)SecurityDescriptor + 1) = 0LL;
  *((_QWORD *)SecurityDescriptor + 4) = 0LL;
  *(_BYTE *)SecurityDescriptor = 1;
  return result;
}
