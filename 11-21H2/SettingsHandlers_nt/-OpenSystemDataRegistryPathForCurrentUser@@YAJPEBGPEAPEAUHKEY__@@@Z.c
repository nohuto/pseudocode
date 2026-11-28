/*
 * XREFs of ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18011D154
 * Callers:
 *     ?GetValue@LockScreenBackground3@Personalization@SystemSettings@@UEAA_NXZ @ 0x18011C400 (-GetValue@LockScreenBackground3@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ @ 0x18011C690 (-GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1800ADB50 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 */

__int64 __fastcall OpenSystemDataRegistryPathForCurrentUser(const unsigned __int16 *a1, HKEY *a2)
{
  int CurrentUserSid; // ebx
  signed int LastError; // eax
  LSTATUS v5; // eax
  LPWSTR StringSid; // [rsp+40h] [rbp-238h] BYREF
  PSID Sid; // [rsp+48h] [rbp-230h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  *a2 = 0LL;
  CurrentUserSid = GetCurrentUserSid(&Sid);
  if ( CurrentUserSid >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, &StringSid) )
    {
      CurrentUserSid = StringCchPrintfW(
                         (wchar_t *)SubKey,
                         260LL,
                         L"%s\\%s\\%s\\%s",
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
                         StringSid,
                         L"AnyoneRead",
                         &pszDefault);
      if ( CurrentUserSid >= 0 )
      {
        v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, a2);
        CurrentUserSid = v5;
        if ( v5 > 0 )
          CurrentUserSid = (unsigned __int16)v5 | 0x80070000;
      }
      LocalFree(StringSid);
    }
    else
    {
      LastError = GetLastError();
      CurrentUserSid = LastError;
      if ( LastError > 0 )
        CurrentUserSid = (unsigned __int16)LastError | 0x80070000;
      if ( CurrentUserSid >= 0 )
        CurrentUserSid = -2147467259;
    }
    LocalFree(Sid);
  }
  return (unsigned int)CurrentUserSid;
}
