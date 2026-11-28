/*
 * XREFs of SetSecurityDescriptorControl @ 0x180087930
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall SetSecurityDescriptorControl(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        SECURITY_DESCRIPTOR_CONTROL ControlBitsOfInterest,
        SECURITY_DESCRIPTOR_CONTROL ControlBitsToSet)
{
  int v3; // eax

  v3 = RtlSetControlSecurityDescriptor(pSecurityDescriptor, ControlBitsOfInterest, ControlBitsToSet);
  if ( v3 >= 0 )
    return 1;
  sub_18002BF60(v3);
  return 0;
}
