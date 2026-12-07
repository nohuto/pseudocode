/*
 * XREFs of RtlSetGroupSecurityDescriptor
 * Callers:
 *     _CmGetRegKeySecurityDescriptor
 *     _PnpGetEnumSecurityDescriptor
 *     _PnpGetPropertiesSecurityDescriptor
 *     CmpCopySaclToVirtualKey
 *     CmpGenerateAppHiveSecurityDescriptor
 *     DrvDbGetSecurityDescriptor
 *     LocalConvertStringSDToSD_Rev1
 *     PiAuCheckTokenMembership
 *     PiAuCreateLocalSystemSecurityObject
 *     PiAuCreateStandardSecurityObject
 *     PiAuGetDriverDataDirectorySecurityObject
 *     PiAuGetServiceStateSecurityObject
 *     PiAuGetStateDirectorySecurityObject
 *     PspInitializeCpuPartitionsDefaultSd
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     SeMakeAnonymousLogonToken
 *     SeMakeAnonymousLogonTokenNoEveryone
 *     SeMakeSystemToken
 *     SepInitSystemDacls
 *     WmipInitializeSecurity
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlSetGroupSecurityDescriptor(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSID Group,
        BOOLEAN GroupDefaulted)
{
  __int16 v4; // cx
  PSID v5; // rax
  __int16 v6; // cx

  if ( *(_BYTE *)SecurityDescriptor != 1 )
  {
    return STATUS_UNKNOWN_REVISION;
  }
  v4 = *((_WORD *)SecurityDescriptor + 1);
  if ( v4 < 0 )
  {
    return STATUS_INVALID_SECURITY_DESCR;
  }
  v5 = 0LL;
  if ( Group )
  {
    v5 = Group;
  }
  *((_QWORD *)SecurityDescriptor + 2) = v5;
  v6 = v4 & 0xFFFD;
  *((_WORD *)SecurityDescriptor + 1) = v6;
  if ( GroupDefaulted )
  {
    *((_WORD *)SecurityDescriptor + 1) = v6 | 2;
  }
  return 0;
}
