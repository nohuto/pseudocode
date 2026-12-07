/*
 * XREFs of ?ValidateRegistrySubKey@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG1J@Z
 * Callers:
 *     ?ValidateRegistryRootState@@YAJPEBG@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall ValidateRegistrySubKey(HKEY *a1, __int64 a2, _WORD *a3, int a4)
{
  _QWORD *v6; // rbx
  void **v7; // rax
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
  HKEY hKey; // [rsp+40h] [rbp-2B8h] BYREF
  DWORD cchValueName; // [rsp+48h] [rbp-2B0h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+50h] [rbp-2A8h] BYREF
  unsigned __int64 v24; // [rsp+68h] [rbp-290h]
  _QWORD v25[4]; // [rsp+70h] [rbp-288h] BYREF
  _BYTE v26[32]; // [rsp+90h] [rbp-268h] BYREF
  _BYTE v27[32]; // [rsp+B0h] [rbp-248h] BYREF
  WCHAR ValueName[264]; // [rsp+D0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+0h]

  hKey = 0LL;
  v6 = (_QWORD *)std::wstring::wstring((__int64)v27, a3);
  v7 = (void **)std::wstring::wstring(
                  (__int64)v26,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks");
  v8 = std::operator+<unsigned short>(v25, v7, L"\\");
  std::operator+<unsigned short>((__int64 *)lpSubKey, v8, v6);
  std::wstring::_Tidy_deallocate((__int64)v25);
  std::wstring::_Tidy_deallocate((__int64)v26);
  std::wstring::_Tidy_deallocate((__int64)v27);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v9 = (const WCHAR *)lpSubKey;
  if ( v24 >= 8 )
  {
    v9 = lpSubKey[0];
  }
  v10 = RegOpenKeyExW(HKEY_CURRENT_USER, v9, 0, 1u, &hKey);
  if ( v10 )
  {
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            132LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)v10);
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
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
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return 0LL;
      }
      if ( v14 )
      {
        v15 = wil::details::in1diag3::Return_Win32(
                retaddr,
                145LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                (const char *)v14);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v15;
      }
      Value = RegQueryValueExW(*a1, ValueName, 0LL, 0LL, 0LL, 0LL);
      if ( Value != 2 && Value )
      {
        v17 = wil::details::in1diag3::Return_Win32(
                retaddr,
                150LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                (const char *)Value);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v17;
      }
      if ( a4 == 2 || Value == 2 )
      {
        v18 = (const WCHAR *)lpSubKey;
        if ( v24 >= 8 )
        {
          v18 = lpSubKey[0];
        }
        v19 = RegDeleteKeyValueW(HKEY_CURRENT_USER, v18, ValueName);
        if ( v19 )
        {
          break;
        }
      }
    }
    v20 = wil::details::in1diag3::Return_Win32(
            retaddr,
            154LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)v19);
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return v20;
  }
}
