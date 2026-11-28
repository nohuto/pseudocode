/*
 * XREFs of ?CreateThemeAppxMapping@ThemeAppModelWrapper@@CAJV?$ComPtr@UITheme@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x180227C8C
 * Callers:
 *     ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18022A85C (-InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV-$ComPtr@UIThemeManager2@@@WRL@Microsof.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180227010 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ThemeAppModelWrapper::CreateThemeAppxMapping(__int64 **a1, __int64 a2)
{
  __int64 *v4; // rcx
  __int64 (__fastcall *v6)(__int64, HSTRING *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 *v9; // rcx
  __int64 *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  __int64 *v13; // rcx
  unsigned __int32 v14; // ebx
  __int64 *v15; // rcx
  const WCHAR *StringRawBuffer; // rax
  const BYTE *v17; // rsi
  const WCHAR *v18; // r14
  __int64 v19; // rbx
  __int64 v20; // rcx
  DWORD v21; // ecx
  DWORD v22; // ebx
  unsigned __int32 v23; // eax
  __int64 *v24; // rcx
  unsigned __int32 v25; // eax
  __int64 *v26; // rcx
  __int64 *v27; // rcx
  HKEY *p_hKey; // [rsp+50h] [rbp-28h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-20h] BYREF
  char v30; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]
  HSTRING string; // [rsp+B8h] [rbp+40h] BYREF
  BSTR bstrString; // [rsp+C0h] [rbp+48h] BYREF
  HKEY hKey; // [rsp+C8h] [rbp+50h] BYREF

  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    v4 = *a1;
    if ( *a1 )
      goto LABEL_6;
    return 2147942487LL;
  }
  if ( !*a1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x290,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    v4 = *a1;
    if ( *a1 )
    {
LABEL_6:
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v4 + 16))(v4);
    }
    return 2147942487LL;
  }
  string = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 160LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v7 = v6(a2, &string);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x293,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v7);
    WindowsDeleteString(string);
    string = 0LL;
    v9 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
    }
    return v8;
  }
  bstrString = 0LL;
  v10 = *a1;
  v11 = **a1;
  bstrString = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64 *, BSTR *))(v11 + 24))(v10, &bstrString);
  v8 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x296,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v12);
    if ( bstrString )
      SysFreeString(bstrString);
    WindowsDeleteString(string);
    string = 0LL;
    v13 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v13 + 16))(v13);
    }
    return v8;
  }
  hKey = 0LL;
  p_hKey = &hKey;
  phkResult = 0LL;
  v30 = 1;
  v14 = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\ThemeAppxMapping",
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          &phkResult,
          0LL);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)&p_hKey);
  if ( v14 )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           665LL,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
           (const char *)v14);
    if ( hKey )
      RegCloseKey(hKey);
    if ( bstrString )
      SysFreeString(bstrString);
    WindowsDeleteString(string);
    string = 0LL;
    v15 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v15 + 16))(v15);
    }
    return v8;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v17 = (const BYTE *)StringRawBuffer;
  v18 = bstrString;
  v19 = -1LL;
  v20 = -1LL;
  do
    ++v20;
  while ( bstrString[v20] );
  v21 = 2 * v20;
  do
    ++v19;
  while ( StringRawBuffer[v19] );
  v22 = 2 * v19;
  v23 = RegSetValueExW(hKey, StringRawBuffer, 0, 1u, (const BYTE *)bstrString, v21);
  if ( v23 )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           673LL,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
           (const char *)v23);
    if ( hKey )
      RegCloseKey(hKey);
    if ( bstrString )
      SysFreeString(bstrString);
    WindowsDeleteString(string);
    string = 0LL;
    v24 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v24 + 16))(v24);
    }
    return v8;
  }
  v25 = RegSetValueExW(hKey, v18, 0, 1u, v17, v22);
  if ( v25 )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           674LL,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
           (const char *)v25);
    if ( hKey )
      RegCloseKey(hKey);
    if ( bstrString )
      SysFreeString(bstrString);
    WindowsDeleteString(string);
    string = 0LL;
    v26 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v26 + 16))(v26);
    }
    return v8;
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( bstrString )
    SysFreeString(bstrString);
  WindowsDeleteString(string);
  string = 0LL;
  v27 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
  }
  return 0LL;
}
