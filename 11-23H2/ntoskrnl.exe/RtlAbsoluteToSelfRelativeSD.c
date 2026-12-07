/*
 * XREFs of RtlAbsoluteToSelfRelativeSD
 * Callers:
 *     _CmGetRegKeySecurityDescriptor
 *     _PnpGetEnumSecurityDescriptor
 *     _PnpGetPropertiesSecurityDescriptor
 *     CMFCreateSecurityDescriptor
 *     CmpGenerateAppHiveSecurityDescriptor
 *     DrvDbGetRegistrarSecurityDescriptor
 *     DrvDbGetSecurityDescriptor
 *     LocalConvertStringSDToSD_Rev1
 *     PiAuCreateLocalSystemSecurityObject
 *     PiAuCreateStandardSecurityObject
 *     PiAuGetDriverDataDirectorySecurityObject
 *     PiAuGetServiceStateSecurityObject
 *     PiAuGetStateDirectorySecurityObject
 *     PiDevCfgGetKeySecurityDescriptor
 *     SepCheckAndCopySelfRelativeSD
 * Callees:
 *     RtlMakeSelfRelativeSD
 */

NTSTATUS __stdcall RtlAbsoluteToSelfRelativeSD(
        PSECURITY_DESCRIPTOR AbsoluteSecurityDescriptor,
        PSECURITY_DESCRIPTOR SelfRelativeSecurityDescriptor,
        PULONG BufferLength)
{
  if ( *((__int16 *)AbsoluteSecurityDescriptor + 1) < 0 )
  {
    return STATUS_BAD_DESCRIPTOR_FORMAT;
  }
  else
  {
    return RtlMakeSelfRelativeSD(AbsoluteSecurityDescriptor, SelfRelativeSecurityDescriptor, BufferLength);
  }
}
