/*
 * XREFs of BiAdjustPrivilege @ 0x180342E84
 * Callers:
 *     SiGetEspFromFirmware @ 0x18034232C (SiGetEspFromFirmware.c)
 *     BiAcquirePrivilege @ 0x180342DD4 (BiAcquirePrivilege.c)
 * Callees:
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     BiOpenEffectiveToken @ 0x180342F90 (BiOpenEffectiveToken.c)
 */

__int64 __fastcall BiAdjustPrivilege(unsigned int a1, char a2, bool *a3)
{
  int v6; // ebx
  DWORD v7; // eax
  NTSTATUS v8; // eax
  HANDLE TokenHandle[2]; // [rsp+30h] [rbp-40h] BYREF
  ULONG ReturnLength; // [rsp+40h] [rbp-30h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+48h] [rbp-28h] BYREF
  _TOKEN_PRIVILEGES PreviousState; // [rsp+58h] [rbp-18h] BYREF

  TokenHandle[0] = (HANDLE)-1LL;
  v6 = BiOpenEffectiveToken(TokenHandle);
  if ( v6 >= 0 )
  {
    TokenHandle[1] = (HANDLE)a1;
    NewState.Privileges[0].Luid = (LUID)a1;
    v7 = 0;
    NewState.PrivilegeCount = 1;
    if ( a2 )
      v7 = 2;
    NewState.Privileges[0].Attributes = v7;
    v8 = NtAdjustPrivilegesToken(TokenHandle[0], 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
    v6 = v8;
    if ( v8 == 262 )
    {
      v6 = -1073741727;
    }
    else if ( v8 >= 0 )
    {
      if ( PreviousState.PrivilegeCount )
        *a3 = (PreviousState.Privileges[0].Attributes & 2) != 0;
      else
        *a3 = a2 != 0;
    }
    if ( TokenHandle[0] != (HANDLE)-1LL )
      NtClose(TokenHandle[0]);
  }
  return (unsigned int)v6;
}
