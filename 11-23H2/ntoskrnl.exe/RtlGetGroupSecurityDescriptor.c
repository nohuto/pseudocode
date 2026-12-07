/*
 * XREFs of RtlGetGroupSecurityDescriptor
 * Callers:
 *     CmpCopySaclToVirtualKey
 *     IopGetSecurityDescriptorInformation
 *     LocalConvertSDToStringSD_Rev1
 *     PiDevCfgGetKeySecurityDescriptor
 *     PipChangeDeviceObjectFromRegistryProperties
 *     RtlReplaceSidInSd
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlGetGroupSecurityDescriptor(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSID *Group,
        PBOOLEAN GroupDefaulted)
{
  char *v4; // rax
  __int64 v5; // rdx

  if ( *(_BYTE *)SecurityDescriptor != 1 )
  {
    return STATUS_UNKNOWN_REVISION;
  }
  v4 = 0LL;
  if ( *((__int16 *)SecurityDescriptor + 1) >= 0 )
  {
    v4 = (char *)*((_QWORD *)SecurityDescriptor + 2);
  }
  else
  {
    v5 = *((unsigned int *)SecurityDescriptor + 2);
    if ( (_DWORD)v5 )
    {
      v4 = (char *)SecurityDescriptor + v5;
    }
  }
  *Group = v4;
  *GroupDefaulted = (*((_BYTE *)SecurityDescriptor + 2) & 2) != 0;
  return 0;
}
