/*
 * XREFs of LogCurrentTheme
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z
 * Callees:
 *     ??$DesktopSpotlightTheme@AEAY0M@$$CBG@DesktopWallpaperTelemetry@@SAXAEAY0M@$$CBG@Z
 *     ??$DesktopSpotlightTheme@AEAY0N@$$CBG@DesktopWallpaperTelemetry@@SAXAEAY0N@$$CBG@Z
 *     ??$DesktopSpotlightTheme@PEBG@DesktopWallpaperTelemetry@@SAX$$QEAPEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??Hwinrt@@YA?AUhstring@0@PEBGAEBU10@@Z
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 *     GetEnabledStateFromSpotlightRegistry
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
void LogCurrentTheme()
{
  int v0; // eax
  wil::details::in1diag3 *v1; // rcx
  __int64 *v2; // rax
  winrt::hstring *v3; // rax
  const unsigned __int16 **v4; // rcx
  __int64 *v5; // rax
  winrt::hstring *v6; // rax
  __int64 v7; // rcx
  LSTATUS EnabledStateFromSpotlightRegistry; // eax
  winrt::impl *FileNameW; // rax
  __int64 *v10; // rax
  winrt::hstring *v11; // rax
  __int64 *v12; // rax
  const char *v13; // r9
  bool v14; // [rsp+30h] [rbp-488h] BYREF
  const unsigned __int16 *v15; // [rsp+38h] [rbp-480h] BYREF
  volatile signed __int32 *v16; // [rsp+40h] [rbp-478h] BYREF
  const unsigned __int16 *v17; // [rsp+48h] [rbp-470h] BYREF
  LPWSTR SubStr; // [rsp+50h] [rbp-468h] BYREF
  DWORD v19[2]; // [rsp+58h] [rbp-460h]
  __int64 v20; // [rsp+60h] [rbp-458h]
  LPWSTR lpsz; // [rsp+68h] [rbp-450h] BYREF
  DWORD cchLength[2]; // [rsp+70h] [rbp-448h]
  __int64 v23; // [rsp+78h] [rbp-440h]
  WCHAR pszPath[264]; // [rsp+80h] [rbp-438h] BYREF
  WCHAR Dst[264]; // [rsp+290h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+0h]

  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v23 = 0LL;
  try
  {
    v0 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (BYTE **)&lpsz,
           HKEY_CURRENT_USER,
           L"Control Panel\\Desktop",
           L"Wallpaper");
    v1 = retaddr;
    if ( v0 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        98LL,
        (__int64)"shell\\shell32\\unicpp\\DesktopSpotlighHelpers.h",
        (const char *)(unsigned int)v0);
    }
    if ( lpsz && !*lpsz )
    {
      DesktopWallpaperTelemetry::DesktopSpotlightTheme<unsigned short const (&)[12]>((__int64)v1);
LABEL_22:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      return;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
    CharLowerBuffW(lpsz, cchLength[0]);
    ExpandEnvironmentStringsW(L"%SystemRoot%", Dst, 0x104u);
    SubStr = 0LL;
    *(_QWORD *)v19 = 0LL;
    v20 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
      (__int64)&SubStr,
      L"%s\\web\\wallpaper\\",
      Dst);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&SubStr);
    CharLowerBuffW(SubStr, v19[0]);
    if ( wcsstr(lpsz, SubStr) )
    {
      v2 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v17, (winrt::impl *)lpsz);
      v3 = (winrt::hstring *)winrt::operator+((volatile signed __int32 *)&v16, (__int64)L"Default Inbox Image: ", v2);
      v15 = winrt::hstring::c_str(v3);
      DesktopWallpaperTelemetry::DesktopSpotlightTheme<unsigned short const *>((__int64 *)&v15);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
      v4 = &v17;
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
        (__int64)&SubStr,
        L"%s\\web\\",
        Dst);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&SubStr);
      CharLowerBuffW(SubStr, v19[0]);
      if ( wcsstr(lpsz, SubStr) )
      {
        v5 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v15, (winrt::impl *)lpsz);
        v6 = (winrt::hstring *)winrt::operator+((volatile signed __int32 *)&v16, (__int64)L"Default Window Image: ", v5);
        v17 = winrt::hstring::c_str(v6);
        DesktopWallpaperTelemetry::DesktopSpotlightTheme<unsigned short const *>((__int64 *)&v17);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
      }
      else
      {
        memset_0(pszPath, 0, 0x208uLL);
        if ( SHRegGetStringEx(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
               L"CurrentTheme",
               2u,
               pszPath,
               0x104u) < 0 )
        {
          DesktopWallpaperTelemetry::DesktopSpotlightTheme<unsigned short const (&)[13]>(v7);
          goto LABEL_21;
        }
        v14 = 0;
        EnabledStateFromSpotlightRegistry = GetEnabledStateFromSpotlightRegistry(&v14);
        if ( EnabledStateFromSpotlightRegistry < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            129LL,
            (__int64)"shell\\shell32\\unicpp\\DesktopSpotlighHelpers.h",
            (const char *)(unsigned int)EnabledStateFromSpotlightRegistry);
        }
        FileNameW = (winrt::impl *)PathFindFileNameW(pszPath);
        if ( v14 )
        {
          v10 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v15, FileNameW);
          v11 = (winrt::hstring *)winrt::operator+((volatile signed __int32 *)&v16, (__int64)L"Spotlight Theme: ", v10);
        }
        else
        {
          v12 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v15, FileNameW);
          v11 = (winrt::hstring *)winrt::operator+((volatile signed __int32 *)&v16, (__int64)L"Custom Theme: ", v12);
        }
        v17 = winrt::hstring::c_str(v11);
        DesktopWallpaperTelemetry::DesktopSpotlightTheme<unsigned short const *>((__int64 *)&v17);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
      }
      v4 = &v15;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v4);
LABEL_21:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&SubStr);
    goto LABEL_22;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x95,
      (unsigned int)"shell\\shell32\\unicpp\\DesktopSpotlighHelpers.h",
      v13);
  }
}
