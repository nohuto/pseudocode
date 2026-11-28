/*
 * XREFs of GetSecurityDescriptorRMControl @ 0x180106C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetSecurityDescriptorRMControl(PSECURITY_DESCRIPTOR SecurityDescriptor, PUCHAR RMControl)
{
  BOOLEAN SecurityDescriptorRMControl; // al
  DWORD v3; // ecx

  SecurityDescriptorRMControl = RtlGetSecurityDescriptorRMControl(SecurityDescriptor, RMControl);
  v3 = 0;
  if ( !SecurityDescriptorRMControl )
    return 13;
  return v3;
}
