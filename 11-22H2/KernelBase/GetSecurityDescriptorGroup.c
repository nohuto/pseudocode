/*
 * XREFs of GetSecurityDescriptorGroup @ 0x180082280
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall GetSecurityDescriptorGroup(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        PSID *pGroup,
        LPBOOL lpbGroupDefaulted)
{
  int GroupSecurityDescriptor; // eax
  BOOLEAN GroupDefaulted; // [rsp+48h] [rbp+20h] BYREF

  GroupSecurityDescriptor = RtlGetGroupSecurityDescriptor(pSecurityDescriptor, pGroup, &GroupDefaulted);
  if ( GroupSecurityDescriptor < 0 )
  {
    sub_18002BF60(GroupSecurityDescriptor);
    return 0;
  }
  else
  {
    *lpbGroupDefaulted = GroupDefaulted;
    return 1;
  }
}
