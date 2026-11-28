/*
 * XREFs of MakeAbsoluteSD @ 0x1800704A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall MakeAbsoluteSD(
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
  NTSTATUS v11; // eax
  NTSTATUS v13; // ecx

  if ( pSelfRelativeSecurityDescriptor )
  {
    v11 = RtlSelfRelativeToAbsoluteSD(
            pSelfRelativeSecurityDescriptor,
            pAbsoluteSecurityDescriptor,
            lpdwAbsoluteSecurityDescriptorSize,
            pDacl,
            lpdwDaclSize,
            pSacl,
            lpdwSaclSize,
            pOwner,
            lpdwOwnerSize,
            pPrimaryGroup,
            lpdwPrimaryGroupSize);
    if ( v11 >= 0 )
      return 1;
    v13 = v11;
  }
  else
  {
    v13 = -1073741811;
  }
  sub_18002BF60(v13);
  return 0;
}
