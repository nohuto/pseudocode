/*
 * XREFs of RtlGetDaclSecurityDescriptor
 * Callers:
 *     AdtpBuildAccessReasonAuditStringInternal
 *     CmpCopySaclToVirtualKey
 *     ExpInitFullProcessSecurityInfo
 *     ExpWnfSpecializeSecurityDescriptor
 *     IopGetSecurityDescriptorInformation
 *     LocalConvertSDToStringSD_Rev1
 *     MiInitializeMemoryEvents
 *     ObCleanupSecurityDescriptor
 *     ObpCreateDosDevicesDirectory
 *     ObpInsertOrLocateNamedObject
 *     PiDevCfgGetKeySecurityDescriptor
 *     PipChangeDeviceObjectFromRegistryProperties
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlReplaceSidInSd
 *     SepHasCriticalAcesRemoved
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlGetDaclSecurityDescriptor(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PBOOLEAN DaclPresent,
        PACL *Dacl,
        PBOOLEAN DaclDefaulted)
{
  ACL *v4; // rax
  __int16 v5; // dx
  __int64 v6; // rdx

  if ( *(_BYTE *)SecurityDescriptor != 1 )
  {
    return STATUS_UNKNOWN_REVISION;
  }
  v4 = 0LL;
  if ( (*((_BYTE *)SecurityDescriptor + 2) & 4) != 0 )
  {
    *DaclPresent = 1;
    v5 = *((_WORD *)SecurityDescriptor + 1);
    if ( (v5 & 4) != 0 )
    {
      if ( v5 >= 0 )
      {
        v4 = (ACL *)*((_QWORD *)SecurityDescriptor + 4);
      }
      else
      {
        v6 = *((unsigned int *)SecurityDescriptor + 4);
        if ( (_DWORD)v6 )
        {
          v4 = (ACL *)((char *)SecurityDescriptor + v6);
        }
      }
    }
    *Dacl = v4;
    *DaclDefaulted = (*((_BYTE *)SecurityDescriptor + 2) & 8) != 0;
  }
  else
  {
    *DaclPresent = 0;
  }
  return 0;
}
