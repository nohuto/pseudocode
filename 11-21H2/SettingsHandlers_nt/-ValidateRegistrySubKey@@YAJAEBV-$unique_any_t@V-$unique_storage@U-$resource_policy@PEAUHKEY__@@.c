/*
 * XREFs of ?ValidateRegistrySubKey@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG1J@Z @ 0x18022E3D0
 * Callers:
 *     ?ValidateRegistryRootState@@YAJPEBG@Z @ 0x18022E0F0 (-ValidateRegistryRootState@@YAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x180025918 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180025B3C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025B3C.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall ValidateRegistrySubKey(HKEY *a1, __int64 a2, _WORD *a3, int a4)
{
  unsigned __int64 v7; // r8
  _QWORD *v8; // rax
  const WCHAR *v9; // rdx
  unsigned __int32 v10; // eax
  unsigned int v11; // ebx
  DWORD i; // ebx
  unsigned __int32 v14; // eax
  unsigned int v15; // ebx
  unsigned __int32 Value; // eax
  unsigned int v17; // ebx
  const WCHAR *v18; // rdx
  unsigned __int32 v19; // eax
  unsigned int v20; // ebx
  HKEY hKey; // [rsp+40h] [rbp-2D8h] BYREF
  DWORD cchValueName; // [rsp+48h] [rbp-2D0h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+50h] [rbp-2C8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-2B8h]
  unsigned __int64 v25; // [rsp+68h] [rbp-2B0h]
  char *v26[2]; // [rsp+70h] [rbp-2A8h] BYREF
  __int64 v27; // [rsp+80h] [rbp-298h]
  unsigned __int64 v28; // [rsp+88h] [rbp-290h]
  char *v29[3]; // [rsp+90h] [rbp-288h] BYREF
  unsigned __int64 v30; // [rsp+A8h] [rbp-270h]
  char *v31[3]; // [rsp+B0h] [rbp-268h] BYREF
  unsigned __int64 v32; // [rsp+C8h] [rbp-250h]
  WCHAR ValueName[264]; // [rsp+D0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  hKey = 0LL;
  v29[2] = 0LL;
  v30 = 7LL;
  LOWORD(v29[0]) = 0;
  v7 = -1LL;
  do
    ++v7;
  while ( a3[v7] );
  std::wstring::assign(v29, a3, v7);
  v27 = 0LL;
  v28 = 7LL;
  LOWORD(v26[0]) = 0;
  std::wstring::assign(
    v26,
    (void *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks",
    0x4BuLL);
  v8 = (_QWORD *)std::operator+<unsigned short>((__int64)v31, v26, (void *)L"\\");
  std::operator+<unsigned short>((__int64 *)lpSubKey, v8, v29);
  if ( v32 >= 8 )
    std::_Deallocate<16,0>(v31[0], 2 * v32 + 2);
  v31[2] = 0LL;
  v32 = 7LL;
  LOWORD(v31[0]) = 0;
  if ( v28 >= 8 )
    std::_Deallocate<16,0>(v26[0], 2 * v28 + 2);
  v27 = 0LL;
  v28 = 7LL;
  LOWORD(v26[0]) = 0;
  if ( v30 >= 8 )
    std::_Deallocate<16,0>(v29[0], 2 * v30 + 2);
  hKey = 0LL;
  v9 = (const WCHAR *)lpSubKey;
  if ( v25 >= 8 )
    v9 = lpSubKey[0];
  v10 = RegOpenKeyExW(HKEY_CURRENT_USER, v9, 0, 1u, &hKey);
  if ( v10 )
  {
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            130LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)v10);
    if ( v25 >= 8 )
      std::_Deallocate<16,0>((char *)lpSubKey[0], 2 * v25 + 2);
    v24 = 0LL;
    v25 = 7LL;
    LOWORD(lpSubKey[0]) = 0;
    if ( hKey )
      RegCloseKey(hKey);
    return v11;
  }
  else
  {
    for ( i = 0; ; ++i )
    {
      cchValueName = 260;
      v14 = RegEnumValueW(hKey, i, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL);
      if ( v14 == 259 )
      {
        if ( v25 >= 8 )
          std::_Deallocate<16,0>((char *)lpSubKey[0], 2 * v25 + 2);
        v24 = 0LL;
        v25 = 7LL;
        LOWORD(lpSubKey[0]) = 0;
        if ( hKey )
          RegCloseKey(hKey);
        return 0LL;
      }
      if ( v14 )
      {
        v15 = wil::details::in1diag3::Return_Win32(
                retaddr,
                143LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                (const char *)v14);
        if ( v25 >= 8 )
          std::_Deallocate<16,0>((char *)lpSubKey[0], 2 * v25 + 2);
        v24 = 0LL;
        v25 = 7LL;
        LOWORD(lpSubKey[0]) = 0;
        if ( hKey )
          RegCloseKey(hKey);
        return v15;
      }
      Value = RegQueryValueExW(*a1, ValueName, 0LL, 0LL, 0LL, 0LL);
      if ( Value != 2 && Value )
      {
        v17 = wil::details::in1diag3::Return_Win32(
                retaddr,
                148LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                (const char *)Value);
        if ( v25 >= 8 )
          std::_Deallocate<16,0>((char *)lpSubKey[0], 2 * v25 + 2);
        v24 = 0LL;
        v25 = 7LL;
        LOWORD(lpSubKey[0]) = 0;
        if ( hKey )
          RegCloseKey(hKey);
        return v17;
      }
      if ( a4 == 2 || Value == 2 )
      {
        v18 = (const WCHAR *)lpSubKey;
        if ( v25 >= 8 )
          v18 = lpSubKey[0];
        v19 = RegDeleteKeyValueW(HKEY_CURRENT_USER, v18, ValueName);
        if ( v19 )
          break;
      }
    }
    v20 = wil::details::in1diag3::Return_Win32(
            retaddr,
            152LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)v19);
    if ( v25 >= 8 )
      std::_Deallocate<16,0>((char *)lpSubKey[0], 2 * v25 + 2);
    v24 = 0LL;
    v25 = 7LL;
    LOWORD(lpSubKey[0]) = 0;
    if ( hKey )
      RegCloseKey(hKey);
    return v20;
  }
}
