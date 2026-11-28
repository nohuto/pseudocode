/*
 * XREFs of ?ValidateRegistrySubKey@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG1J@Z @ 0x1802AA99C
 * Callers:
 *     ?ValidateRegistryRootState@@YAJPEBG@Z @ 0x180040724 (-ValidateRegistryRootState@@YAJPEBG@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180037290 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18005B9B4 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005CBEC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18006F914 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F914.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18008BC14 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall ValidateRegistrySubKey(HKEY *a1, __int64 a2, _WORD *a3, int a4)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rax
  HKEY *phkResult; // rax
  const WCHAR *v10; // rdx
  unsigned __int32 v11; // eax
  unsigned int v12; // ebx
  DWORD i; // ebx
  unsigned __int32 v15; // eax
  unsigned int v16; // ebx
  unsigned __int32 Value; // eax
  unsigned int v18; // ebx
  const WCHAR *v19; // rdx
  unsigned __int32 v20; // eax
  unsigned int v21; // ebx
  DWORD cchValueName; // [rsp+40h] [rbp-2B8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-2B0h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+50h] [rbp-2A8h] BYREF
  unsigned __int64 v25; // [rsp+68h] [rbp-290h]
  void *v26[4]; // [rsp+70h] [rbp-288h] BYREF
  void *v27[4]; // [rsp+90h] [rbp-268h] BYREF
  void *v28[4]; // [rsp+B0h] [rbp-248h] BYREF
  WCHAR ValueName[264]; // [rsp+D0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+0h]

  hKey = 0LL;
  v6 = std::wstring::wstring(v28, a3);
  v7 = std::wstring::wstring(v27, L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks");
  v8 = std::operator+<unsigned short>((__int64)v26, v7, L"\\");
  std::operator+<unsigned short>((__int64)lpSubKey, v8, (__int64)v6);
  std::wstring::_Tidy_deallocate(v26);
  std::wstring::_Tidy_deallocate(v27);
  std::wstring::_Tidy_deallocate(v28);
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v10 = (const WCHAR *)lpSubKey;
  if ( v25 > 7 )
    v10 = lpSubKey[0];
  v11 = RegOpenKeyExW(HKEY_CURRENT_USER, v10, 0, 1u, phkResult);
  if ( v11 )
  {
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            133LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)v11);
    std::wstring::_Tidy_deallocate((void **)lpSubKey);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return v12;
  }
  else
  {
    for ( i = 0; ; ++i )
    {
      cchValueName = 260;
      v15 = RegEnumValueW(hKey, i, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL);
      if ( v15 == 259 )
      {
        std::wstring::_Tidy_deallocate((void **)lpSubKey);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return 0LL;
      }
      if ( v15 )
      {
        v16 = wil::details::in1diag3::Return_Win32(
                retaddr,
                146LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                (const char *)v15);
        std::wstring::_Tidy_deallocate((void **)lpSubKey);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v16;
      }
      Value = RegQueryValueExW(*a1, ValueName, 0LL, 0LL, 0LL, 0LL);
      if ( Value != 2 && Value )
      {
        v18 = wil::details::in1diag3::Return_Win32(
                retaddr,
                151LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                (const char *)Value);
        std::wstring::_Tidy_deallocate((void **)lpSubKey);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v18;
      }
      if ( a4 == 2 || Value == 2 )
      {
        v19 = (const WCHAR *)lpSubKey;
        if ( v25 > 7 )
          v19 = lpSubKey[0];
        v20 = RegDeleteKeyValueW(HKEY_CURRENT_USER, v19, ValueName);
        if ( v20 )
          break;
      }
    }
    v21 = wil::details::in1diag3::Return_Win32(
            retaddr,
            155LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)v20);
    std::wstring::_Tidy_deallocate((void **)lpSubKey);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return v21;
  }
}
