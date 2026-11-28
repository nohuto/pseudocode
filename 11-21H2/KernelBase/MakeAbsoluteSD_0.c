/*
 * XREFs of MakeAbsoluteSD_0 @ 0x180152FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall MakeAbsoluteSD_0(
        PSECURITY_DESCRIPTOR pSelfRelativeSecurityDescriptor,
        PSECURITY_DESCRIPTOR pAbsoluteSecurityDescriptor,
        LPDWORD lpdwAbsoluteSecurityDescriptorSize,
        PACL pDacl,
        LPDWORD lpdwDaclSize,
        PACL pSacl,
        LPDWORD lpdwSaclSize,
        PSID pOwner,
        LPDWORD lpdwOwnerSize,
        PSID pPrimaryGroup,
        LPDWORD lpdwPrimaryGroupSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
