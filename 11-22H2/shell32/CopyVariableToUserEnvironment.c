/*
 * XREFs of CopyVariableToUserEnvironment @ 0x18019D420
 * Callers:
 *     RegenerateUserEnvironment @ 0x18019D4B0 (RegenerateUserEnvironment.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180168B50 (_alloca_probe.c)
 *     SetUserEnvironmentVariable @ 0x18019DFFC (SetUserEnvironmentVariable.c)
 */

DWORD __fastcall CopyVariableToUserEnvironment(PWSTR *a1, const WCHAR *a2)
{
  DWORD result; // eax
  WCHAR Buffer[2056]; // [rsp+20h] [rbp-1028h] BYREF

  result = GetEnvironmentVariableW(a2, Buffer, 0x801u);
  if ( result )
    return SetUserEnvironmentVariable(a1, a2, Buffer);
  return result;
}
