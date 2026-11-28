/*
 * XREFs of SetSecurityDescriptorSacl @ 0x180086800
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall SetSecurityDescriptorSacl(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        BOOL bSaclPresent,
        PACL pSacl,
        BOOL bSaclDefaulted)
{
  int v4; // eax

  v4 = RtlSetSaclSecurityDescriptor(pSecurityDescriptor, bSaclPresent, pSacl, bSaclDefaulted);
  if ( v4 >= 0 )
    return 1;
  sub_18002BF60(v4);
  return 0;
}
