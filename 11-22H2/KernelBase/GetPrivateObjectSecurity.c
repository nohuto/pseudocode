/*
 * XREFs of GetPrivateObjectSecurity @ 0x180175520
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall GetPrivateObjectSecurity(
        PSECURITY_DESCRIPTOR ObjectDescriptor,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR ResultantDescriptor,
        DWORD DescriptorLength,
        PDWORD ReturnLength)
{
  int SecurityObject; // eax

  SecurityObject = RtlQuerySecurityObject(
                     ObjectDescriptor,
                     SecurityInformation,
                     ResultantDescriptor,
                     DescriptorLength,
                     ReturnLength);
  if ( SecurityObject >= 0 )
    return 1;
  sub_18002BF60(SecurityObject);
  return 0;
}
