/*
 * XREFs of SetSecurityDescriptorOwner_0 @ 0x180153BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetSecurityDescriptorOwner_0(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        PSID pOwner,
        BOOL bOwnerDefaulted)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
