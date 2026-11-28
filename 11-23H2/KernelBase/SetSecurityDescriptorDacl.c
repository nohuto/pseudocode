/*
 * XREFs of SetSecurityDescriptorDacl @ 0x180077A90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetSecurityDescriptorDacl(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        BOOL bDaclPresent,
        PACL pDacl,
        BOOL bDaclDefaulted)
{
  int v4; // eax

  v4 = RtlSetDaclSecurityDescriptor(pSecurityDescriptor, bDaclPresent, pDacl, bDaclDefaulted);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}
