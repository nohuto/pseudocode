/*
 * XREFs of MyRtlAdjustPrivilege @ 0x140025DA8
 * Callers:
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x1400220C0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140025BFC (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     WinMain @ 0x140025F70 (WinMain.c)
 *     _lambda_a6626d89d0bc54a7ff646494fdc0b7a3_::operator() @ 0x140070E20 (_lambda_a6626d89d0bc54a7ff646494fdc0b7a3_--operator().c)
 *     ?RequestBsdrOnVailHost@@YAJK@Z @ 0x140070F68 (-RequestBsdrOnVailHost@@YAJK@Z.c)
 *     ?PerformEmergencyShutdown@@YAKE@Z @ 0x14008B1B8 (-PerformEmergencyShutdown@@YAKE@Z.c)
 *     WlSecureDesktoppReadCredential @ 0x140092D4C (WlSecureDesktoppReadCredential.c)
 * Callees:
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

NTSTATUS __fastcall MyRtlAdjustPrivilege(unsigned int a1, bool a2, char a3, bool *a4)
{
  NTSTATUS result; // eax
  NTSTATUS v8; // ebx
  HANDLE TokenHandle[2]; // [rsp+30h] [rbp-40h] BYREF
  ULONG ReturnLength; // [rsp+40h] [rbp-30h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+48h] [rbp-28h] BYREF
  _TOKEN_PRIVILEGES PreviousState; // [rsp+58h] [rbp-18h] BYREF

  TokenHandle[0] = 0LL;
  if ( a3 == 1 )
    result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 1u, TokenHandle);
  else
    result = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, TokenHandle);
  if ( result >= 0 )
  {
    TokenHandle[1] = (HANDLE)a1;
    NewState.Privileges[0].Luid = (LUID)a1;
    NewState.PrivilegeCount = 1;
    NewState.Privileges[0].Attributes = a2 ? 2 : 0;
    v8 = NtAdjustPrivilegesToken(TokenHandle[0], 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
    NtClose(TokenHandle[0]);
    if ( v8 == 262 )
      return -1073741727;
    if ( v8 >= 0 )
    {
      if ( PreviousState.PrivilegeCount )
        *a4 = (PreviousState.Privileges[0].Attributes & 2) != 0;
      else
        *a4 = a2;
    }
    return v8;
  }
  return result;
}
