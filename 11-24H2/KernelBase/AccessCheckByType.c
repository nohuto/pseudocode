/*
 * XREFs of AccessCheckByType @ 0x1800C30E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall AccessCheckByType(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        PSID PrincipalSelfSid,
        HANDLE ClientToken,
        DWORD DesiredAccess,
        POBJECT_TYPE_LIST ObjectTypeList,
        DWORD ObjectTypeListLength,
        PGENERIC_MAPPING GenericMapping,
        PPRIVILEGE_SET PrivilegeSet,
        LPDWORD PrivilegeSetLength,
        LPDWORD GrantedAccess,
        LPBOOL AccessStatus)
{
  int v11; // eax
  NTSTATUS v13[6]; // [rsp+60h] [rbp-18h] BYREF

  v13[0] = 0;
  v11 = NtAccessCheckByType(
          pSecurityDescriptor,
          PrincipalSelfSid,
          ClientToken,
          DesiredAccess,
          ObjectTypeList,
          ObjectTypeListLength,
          GenericMapping,
          PrivilegeSet,
          PrivilegeSetLength,
          GrantedAccess,
          v13);
  if ( v11 < 0 )
  {
    BaseSetLastNTError(v11);
    return 0;
  }
  else
  {
    if ( v13[0] < 0 )
    {
      BaseSetLastNTError(v13[0]);
      *AccessStatus = 0;
    }
    else
    {
      *AccessStatus = 1;
    }
    return 1;
  }
}
