/*
 * XREFs of SetSecurityDescriptorSacl_0 @ 0x180180E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetSecurityDescriptorSacl_0(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        BOOL bSaclPresent,
        PACL pSacl,
        BOOL bSaclDefaulted)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
