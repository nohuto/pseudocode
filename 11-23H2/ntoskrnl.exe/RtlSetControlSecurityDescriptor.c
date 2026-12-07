/*
 * XREFs of RtlSetControlSecurityDescriptor
 * Callers:
 *     DrvDbGetRegistrarSecurityDescriptor
 *     RtlpSysVolCreateSecurityDescriptor
 * Callees:
 *     <none>
 */

NTSTATUS RtlSetControlSecurityDescriptor(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        SECURITY_DESCRIPTOR_CONTROL ControlBitsOfInterest,
        SECURITY_DESCRIPTOR_CONTROL ControlBitsToSet)
{
  if ( (~ControlBitsOfInterest & ControlBitsToSet) != 0 || (ControlBitsOfInterest & 0xC03F) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *((_WORD *)SecurityDescriptor + 1) = ControlBitsToSet | *((_WORD *)SecurityDescriptor + 1) & ~ControlBitsOfInterest;
  return 0;
}
