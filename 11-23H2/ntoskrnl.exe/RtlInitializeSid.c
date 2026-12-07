/*
 * XREFs of RtlInitializeSid
 * Callers:
 *     _CmGetRegKeySecurityDescriptor
 *     _PnpGetEnumSecurityDescriptor
 *     _PnpGetPropertiesSecurityDescriptor
 *     _SysCtxRegOpenCurrentUserKey
 *     CMFCreateSecurityDescriptor
 *     CmpAdminSystemSecurityDescriptor
 *     CmpHiveRootSecurityDescriptor
 *     CmpInitializeTrustedInstallerSid
 *     DrvDbGetSecurityDescriptor
 *     ExpFirmwareAccessAppContainerCheck
 *     InitializeSidLookupTable
 *     IopCreateUmdfDirectory
 *     NtSetUuidSeed
 *     ObpVerifyCreatorAccessCheck
 *     PiAuAllocateAndInitializeSid
 *     PiAuCheckClientInteractive
 *     PopCreateHiberFileSecurityDescriptor
 *     PopCreateTimebrokerServiceSid
 *     PopNetInitialize
 *     PspInitializeCpuPartitionsDefaultSd
 *     RtlCapabilityCheck
 *     RtlDeriveCapabilitySidsFromName
 *     RtlGetAppContainerParent
 *     RtlInitializeSidEx
 *     RtlpCapabilityCheckSystemCapability
 *     RtlpSetSecurityObject
 *     SepVariableInitialization
 *     SmKmStoreFileMakeSecurityDescriptor
 *     WdipAccessCheck
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlInitializeSid(PSID Sid, PSID_IDENTIFIER_AUTHORITY IdentifierAuthority, UCHAR SubAuthorityCount)
{
  if ( SubAuthorityCount > 0xFu )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *((_BYTE *)Sid + 1) = SubAuthorityCount;
  *(_BYTE *)Sid = 1;
  *(_SID_IDENTIFIER_AUTHORITY *)((char *)Sid + 2) = *IdentifierAuthority;
  return 0;
}
