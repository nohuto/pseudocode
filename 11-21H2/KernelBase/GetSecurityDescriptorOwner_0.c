/*
 * XREFs of GetSecurityDescriptorOwner_0 @ 0x1801527D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetSecurityDescriptorOwner_0(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        PSID *pOwner,
        LPBOOL lpbOwnerDefaulted)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
