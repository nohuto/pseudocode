/*
 * XREFs of ?ValidateRegistryRootState@@YAJPEBG@Z @ 0x18022E0F0
 * Callers:
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x18022D1FC (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ValidateRegistrySubKey@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG1J@Z @ 0x18022E3D0 (-ValidateRegistrySubKey@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ValidateRegistryRootState(const unsigned __int16 *a1)
{
  unsigned __int32 v1; // eax
  HKEY v2; // rcx
  unsigned int v3; // ebx
  HKEY v4; // rcx
  unsigned __int32 v6; // eax
  unsigned __int32 v7; // edi
  DWORD v8; // esi
  DWORD i; // edx
  int v10; // eax
  unsigned __int32 v11; // eax
  __int64 v12; // rdx
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  DWORD cchName[2]; // [rsp+50h] [rbp-B8h] BYREF
  HKEY phkResult[2]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+290h] [rbp+188h]

  hKey = 0LL;
  v1 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks",
         0,
         8u,
         &hKey);
  if ( v1 != 2 )
  {
    if ( v1 )
    {
      v3 = wil::details::in1diag3::Return_Win32(
             retaddr,
             170LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
             (const char *)v1);
      v4 = hKey;
      if ( !hKey )
        return v3;
    }
    else
    {
      phkResult[0] = 0LL;
      v6 = RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\ThemeAppxMapping",
             0,
             1u,
             phkResult);
      v7 = v6;
      if ( v6 == 2 || !v6 )
      {
        v8 = 0;
        for ( i = 0; ; i = v8 )
        {
          cchName[0] = 260;
          v11 = RegEnumKeyExW(hKey, i, Name, cchName, 0LL, 0LL, 0LL, 0LL);
          if ( v11 == 259 )
          {
            if ( phkResult[0] )
              RegCloseKey(phkResult[0]);
            v2 = hKey;
            if ( !hKey )
              return 0LL;
            goto LABEL_22;
          }
          if ( v11 )
            break;
          v10 = ValidateRegistrySubKey(phkResult, v12, Name, v7);
          v3 = v10;
          if ( v10 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC0,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v10);
            if ( phkResult[0] )
              RegCloseKey(phkResult[0]);
            v4 = hKey;
            if ( !hKey )
              return v3;
            goto LABEL_6;
          }
          ++v8;
        }
        v3 = wil::details::in1diag3::Return_Win32(
               retaddr,
               190LL,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               (const char *)v11);
        if ( phkResult[0] )
          RegCloseKey(phkResult[0]);
        v4 = hKey;
        if ( !hKey )
          return v3;
      }
      else
      {
        v3 = wil::details::in1diag3::Return_Win32(
               retaddr,
               177LL,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               (const char *)v6);
        if ( phkResult[0] )
          RegCloseKey(phkResult[0]);
        v4 = hKey;
        if ( !hKey )
          return v3;
      }
    }
LABEL_6:
    RegCloseKey(v4);
    return v3;
  }
  v2 = hKey;
  if ( hKey )
LABEL_22:
    RegCloseKey(v2);
  return 0LL;
}
