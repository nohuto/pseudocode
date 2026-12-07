/*
 * XREFs of RtlAdjustPrivilege
 * Callers:
 *     RtlpVerifyAndCommitUILanguageSettings
 * Callees:
 *     __security_check_cookie
 *     NtAdjustPrivilegesToken
 *     NtClose
 *     NtOpenProcessToken
 *     NtOpenThreadToken
 */

NTSTATUS RtlAdjustPrivilege(ULONG Privilege, BOOLEAN Enable, BOOLEAN Client, PBOOLEAN WasEnabled)
{
  NTSTATUS result; // eax
  int v8; // ebx
  HANDLE TokenHandle[2]; // [rsp+30h] [rbp-40h] BYREF
  ULONG ReturnLength; // [rsp+40h] [rbp-30h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+48h] [rbp-28h] BYREF
  _TOKEN_PRIVILEGES PreviousState; // [rsp+58h] [rbp-18h] BYREF

  if ( Client == 1 )
  {
    result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 0, TokenHandle);
  }
  else
  {
    result = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, TokenHandle);
  }
  if ( result >= 0 )
  {
    TokenHandle[1] = (HANDLE)Privilege;
    NewState.Privileges[0].Luid = (_LUID)Privilege;
    NewState.PrivilegeCount = 1;
    NewState.Privileges[0].Attributes = Enable != 0 ? 2 : 0;
    v8 = NtAdjustPrivilegesToken(TokenHandle[0], 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
    NtClose(TokenHandle[0]);
    if ( v8 == 262 )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    if ( v8 >= 0 )
    {
      if ( PreviousState.PrivilegeCount )
      {
        *WasEnabled = (PreviousState.Privileges[0].Attributes & 2) != 0;
      }
      else
      {
        *WasEnabled = Enable;
      }
    }
    return v8;
  }
  return result;
}
