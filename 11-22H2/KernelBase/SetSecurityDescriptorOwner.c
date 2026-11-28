/*
 * XREFs of SetSecurityDescriptorOwner @ 0x18007C1C0
 * Callers:
 *     sub_1800AB920 @ 0x1800AB920 (sub_1800AB920.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall SetSecurityDescriptorOwner(PSECURITY_DESCRIPTOR pSecurityDescriptor, PSID pOwner, BOOL bOwnerDefaulted)
{
  int v3; // eax

  v3 = RtlSetOwnerSecurityDescriptor(pSecurityDescriptor, pOwner, bOwnerDefaulted);
  if ( v3 >= 0 )
    return 1;
  sub_18002BF60(v3);
  return 0;
}
