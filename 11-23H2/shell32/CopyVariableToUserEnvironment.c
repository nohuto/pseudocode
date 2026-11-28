/*
 * XREFs of CopyVariableToUserEnvironment @ 0x18019D890
 * Callers:
 *     RegenerateUserEnvironment @ 0x18019D920 (RegenerateUserEnvironment.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180169040 (_alloca_probe.c)
 *     SetUserEnvironmentVariable @ 0x18019E46C (SetUserEnvironmentVariable.c)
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
