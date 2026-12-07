/*
 * XREFs of ?CheckTokenForVMGroupMembership@@YAJXZ
 * Callers:
 *     DxgkDeviceIoctl
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS CheckTokenForVMGroupMembership(void)
{
  NTSTATUS result; // eax
  BOOLEAN IsMember[4]; // [rsp+20h] [rbp-30h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+24h] [rbp-2Ch] BYREF
  _BYTE Sid[20]; // [rsp+2Ch] [rbp-24h] BYREF

  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  result = RtlInitializeSid(Sid, &IdentifierAuthority, 2u);
  if ( result >= 0 )
  {
    *RtlSubAuthoritySid(Sid, 0) = 83;
    *RtlSubAuthoritySid(Sid, 1u) = 0;
    IsMember[0] = 0;
    result = RtlCheckTokenMembership(0LL, Sid, IsMember);
    if ( result >= 0 && !IsMember[0] )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  return result;
}
