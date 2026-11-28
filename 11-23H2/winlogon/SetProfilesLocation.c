/*
 * XREFs of SetProfilesLocation @ 0x1400393E0
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 */

int SetProfilesLocation()
{
  int result; // eax
  WCHAR Value[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)GetBasicProfileFolderPath(5LL, 0LL, Value, 260LL) < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
    }
  }
  else
  {
    SetEnvironmentVariableW(L"USERPROFILE", Value);
  }
  if ( (int)GetBasicProfileFolderPath(3LL, 0LL, Value, 260LL) >= 0 )
    SetEnvironmentVariableW(L"PUBLIC", Value);
  result = GetBasicProfileFolderPath(4LL, 0LL, Value, 260LL);
  if ( result >= 0 )
  {
    SetEnvironmentVariableW(L"ProgramData", Value);
    return SetEnvironmentVariableW(L"ALLUSERSPROFILE", Value);
  }
  return result;
}
