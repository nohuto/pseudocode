/*
 * XREFs of GetSecurityDescriptorOwner @ 0x180081120
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall GetSecurityDescriptorOwner(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        PSID *pOwner,
        LPBOOL lpbOwnerDefaulted)
{
  int OwnerSecurityDescriptor; // eax
  BOOLEAN OwnerDefaulted; // [rsp+48h] [rbp+20h] BYREF

  OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(pSecurityDescriptor, pOwner, &OwnerDefaulted);
  if ( OwnerSecurityDescriptor < 0 )
  {
    sub_18002BF60(OwnerSecurityDescriptor);
    return 0;
  }
  else
  {
    *lpbOwnerDefaulted = OwnerDefaulted;
    return 1;
  }
}
