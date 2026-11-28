/*
 * XREFs of MakeAbsoluteSD @ 0x1800EA7B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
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
  NTSTATUS v12; // ecx

  if ( !pSelfRelativeSecurityDescriptor )
  {
    v12 = -1073741811;
    goto LABEL_4;
  }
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
  if ( v11 < 0 )
  {
    v12 = v11;
LABEL_4:
    BaseSetLastNTError(v12);
    return 0;
  }
  return 1;
}
