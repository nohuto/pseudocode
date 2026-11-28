/*
 * XREFs of SetSecurityDescriptorDacl @ 0x180077BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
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
  sub_18002BF60(v4);
  return 0;
}
