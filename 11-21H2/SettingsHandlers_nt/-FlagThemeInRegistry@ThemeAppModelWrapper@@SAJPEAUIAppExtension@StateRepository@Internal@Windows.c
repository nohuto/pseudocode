/*
 * XREFs of ?FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGK@Z @ 0x180228234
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
__int64 __fastcall ThemeAppModelWrapper::FlagThemeInRegistry(
        struct Windows::Internal::StateRepository::IAppExtension *a1,
        const unsigned __int16 *a2)
{
  __int64 (__fastcall *v4)(struct Windows::Internal::StateRepository::IAppExtension *, HSTRING *); // rbx
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  int ExtensionKey; // eax
  unsigned int v9; // ebx
  const WCHAR *v10; // rdx
  unsigned __int32 v11; // ebx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v13; // eax
  HSTRING string[2]; // [rsp+50h] [rbp-78h] BYREF
  BYTE Data[16]; // [rsp+60h] [rbp-68h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-58h] BYREF
  HKEY *p_hKey; // [rsp+78h] [rbp-50h] BYREF
  HKEY phkResult; // [rsp+80h] [rbp-48h] BYREF
  char v19; // [rsp+88h] [rbp-40h]
  LPCWSTR lpSubKey[2]; // [rsp+90h] [rbp-38h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-28h]
  unsigned __int64 v22; // [rsp+A8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *(_DWORD *)Data = 0;
  if ( !a1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  string[0] = 0LL;
  v4 = *(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IAppExtension *, HSTRING *))(*(_QWORD *)a1 + 160LL);
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  v5 = v4(a1, string);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x203,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v5);
    WindowsDeleteString(string[0]);
    return v7;
  }
  v21 = 0LL;
  v22 = 7LL;
  LOWORD(lpSubKey[0]) = 0;
  ExtensionKey = GetExtensionKey(v6, string, lpSubKey);
  v9 = ExtensionKey;
  if ( ExtensionKey < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x206,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ExtensionKey);
    if ( v22 >= 8 )
      std::_Deallocate<16,0>((char *)lpSubKey[0], 2 * v22 + 2);
LABEL_22:
    v21 = 0LL;
    v22 = 7LL;
    LOWORD(lpSubKey[0]) = 0;
    WindowsDeleteString(string[0]);
    return v9;
  }
  hKey = 0LL;
  p_hKey = &hKey;
  phkResult = 0LL;
  v19 = 1;
  v10 = (const WCHAR *)lpSubKey;
  if ( v22 >= 8 )
    v10 = lpSubKey[0];
  v11 = RegCreateKeyExW(HKEY_CURRENT_USER, v10, 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)&p_hKey);
  if ( v11 )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           522LL,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
           (const char *)v11);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v22 >= 8 )
      std::_Deallocate<16,0>((char *)lpSubKey[0], 2 * v22 + 2);
    goto LABEL_22;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
  v13 = RegSetValueExW(hKey, StringRawBuffer, 0, 4u, Data, 4u);
  if ( v13 )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           524LL,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
           (const char *)v13);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v22 >= 8 )
      std::_Deallocate<16,0>((char *)lpSubKey[0], 2 * v22 + 2);
    goto LABEL_22;
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( v22 >= 8 )
    std::_Deallocate<16,0>((char *)lpSubKey[0], 2 * v22 + 2);
  v21 = 0LL;
  v22 = 7LL;
  LOWORD(lpSubKey[0]) = 0;
  WindowsDeleteString(string[0]);
  return 0LL;
}
