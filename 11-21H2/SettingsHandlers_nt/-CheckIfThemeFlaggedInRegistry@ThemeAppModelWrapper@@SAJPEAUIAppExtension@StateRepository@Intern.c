/*
 * XREFs of ?CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGAEA_NAEAK@Z @ 0x1802272C8
 * Callers:
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x1801573A0 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180227010 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 *     ?GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180228788 (-GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV-$basic_string@GU-$char_traits@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall ThemeAppModelWrapper::CheckIfThemeFlaggedInRegistry(
        struct Windows::Internal::StateRepository::IAppExtension *a1,
        const unsigned __int16 *a2,
        bool *a3,
        BYTE *a4)
{
  __int64 (__fastcall *v8)(struct Windows::Internal::StateRepository::IAppExtension *, HSTRING *); // rbx
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // ebx
  int ExtensionKey; // eax
  unsigned int v13; // ebx
  const WCHAR *v14; // rdx
  unsigned __int32 v15; // ebx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v17; // eax
  HSTRING string; // [rsp+50h] [rbp-88h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-80h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-78h] BYREF
  HKEY *p_hKey; // [rsp+68h] [rbp-70h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp-68h] BYREF
  char v23; // [rsp+78h] [rbp-60h]
  LPCWSTR lpSubKey[2]; // [rsp+80h] [rbp-58h] BYREF
  __int64 v25; // [rsp+90h] [rbp-48h]
  unsigned __int64 v26; // [rsp+98h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  *a3 = 0;
  if ( !a1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  string = 0LL;
  v8 = *(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IAppExtension *, HSTRING *))(*(_QWORD *)a1 + 160LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v9 = v8(a1, &string);
  v11 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v9);
    WindowsDeleteString(string);
    return v11;
  }
  v25 = 0LL;
  v26 = 7LL;
  LOWORD(lpSubKey[0]) = 0;
  ExtensionKey = GetExtensionKey(v10, &string, lpSubKey);
  v13 = ExtensionKey;
  if ( ExtensionKey < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ExtensionKey);
    if ( v26 >= 8 )
      std::_Deallocate<16,0>((char *)lpSubKey[0], 2 * v26 + 2);
LABEL_24:
    v25 = 0LL;
    v26 = 7LL;
    LOWORD(lpSubKey[0]) = 0;
    WindowsDeleteString(string);
    return v13;
  }
  hKey = 0LL;
  p_hKey = &hKey;
  phkResult = 0LL;
  v23 = 1;
  v14 = (const WCHAR *)lpSubKey;
  if ( v26 >= 8 )
    v14 = lpSubKey[0];
  v15 = RegCreateKeyExW(HKEY_CURRENT_USER, v14, 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)&p_hKey);
  if ( v15 )
  {
    v13 = wil::details::in1diag3::Return_Win32(
            retaddr,
            493LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)v15);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v26 >= 8 )
      std::_Deallocate<16,0>((char *)lpSubKey[0], 2 * v26 + 2);
    goto LABEL_24;
  }
  cbData = 4;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v17 = RegQueryValueExW(hKey, StringRawBuffer, 0LL, 0LL, a4, &cbData);
  if ( v17 )
  {
    if ( v17 != 2 )
    {
      v13 = wil::details::in1diag3::Return_Win32(
              retaddr,
              503LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)v17);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v26 >= 8 )
        std::_Deallocate<16,0>((char *)lpSubKey[0], 2 * v26 + 2);
      goto LABEL_24;
    }
  }
  else
  {
    *a3 = 1;
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( v26 >= 8 )
    std::_Deallocate<16,0>((char *)lpSubKey[0], 2 * v26 + 2);
  v25 = 0LL;
  v26 = 7LL;
  LOWORD(lpSubKey[0]) = 0;
  WindowsDeleteString(string);
  return 0LL;
}
