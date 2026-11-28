/*
 * XREFs of SetSecurityDescriptorControl_0 @ 0x180153B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetSecurityDescriptorControl_0(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        SECURITY_DESCRIPTOR_CONTROL ControlBitsOfInterest,
        SECURITY_DESCRIPTOR_CONTROL ControlBitsToSet)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
