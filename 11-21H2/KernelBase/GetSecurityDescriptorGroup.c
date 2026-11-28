/*
 * XREFs of GetSecurityDescriptorGroup @ 0x18007F7F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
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
    BaseSetLastNTError(GroupSecurityDescriptor);
    return 0;
  }
  else
  {
    *lpbGroupDefaulted = GroupDefaulted;
    return 1;
  }
}
