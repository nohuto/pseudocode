/*
 * XREFs of GetSecurityDescriptorSacl_0 @ 0x18017F9F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetSecurityDescriptorSacl_0(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        LPBOOL lpbSaclPresent,
        PACL *pSacl,
        LPBOOL lpbSaclDefaulted)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
