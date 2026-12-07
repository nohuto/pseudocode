/*
 * XREFs of ZwQuerySecurityObject
 * Callers:
 *     _RegRtlCopyTreeInternal
 *     CmpCloneHwProfile
 *     CmpQueryFileSecurityDescriptor
 *     CmpSaveBootControlSet
 *     DifZwQuerySecurityObjectWrapper
 *     PiDevCfgGetKeySecurityDescriptor
 *     RtlIsUntrustedObject
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwQuerySecurityObject(
        HANDLE Handle,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        ULONG Length,
        PULONG LengthNeeded)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
