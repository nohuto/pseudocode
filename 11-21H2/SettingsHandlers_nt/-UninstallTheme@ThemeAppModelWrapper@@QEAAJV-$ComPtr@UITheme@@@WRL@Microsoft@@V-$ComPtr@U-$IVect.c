/*
 * XREFs of ?UninstallTheme@ThemeAppModelWrapper@@QEAAJV?$ComPtr@UITheme@@@WRL@Microsoft@@V?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@34@PEBG@Z @ 0x18022CE04
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e8cfff92e5fbfa878eab5f28832efc9e__long_::_Do_call @ 0x180159EC0 (std--_Func_impl_no_alloc__lambda_e8cfff92e5fbfa878eab5f28832efc9e__long_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z @ 0x18022CA18 (-UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV-$ComPtr@U-$IVectorView@PEAVAppExtension@StateRe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ThemeAppModelWrapper::UninstallTheme(__int64 a1, _QWORD *a2, HKEY *a3)
{
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rcx
  HKEY v8; // rcx
  const WCHAR *v10; // rsi
  unsigned __int32 v11; // eax
  HKEY v12; // rcx
  unsigned __int32 v13; // eax
  __int64 v14; // rcx
  HKEY v15; // rcx
  HKEY v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  HKEY v19; // rcx
  __int64 v20; // rcx
  HKEY v21; // rcx
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  BSTR bstrString; // [rsp+58h] [rbp-A8h] BYREF
  DWORD cbData; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v25; // [rsp+68h] [rbp-98h]
  HKEY *v26; // [rsp+70h] [rbp-90h]
  WCHAR Data[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v25 = a2;
  v26 = a3;
  bstrString = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, BSTR *))(*(_QWORD *)*a2 + 24LL))(*a2, &bstrString);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x133,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v5);
    if ( bstrString )
      SysFreeString(bstrString);
    v7 = *a2;
    if ( *a2 )
    {
      *a2 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = *a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(HKEY))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return v6;
  }
  cbData = 260;
  v10 = bstrString;
  if ( !bstrString )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x214,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x137,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)v6);
    if ( bstrString )
      SysFreeString(bstrString);
    v14 = *a2;
    if ( *a2 )
    {
      *a2 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v15 = *a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(HKEY))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return v6;
  }
  hKey = 0LL;
  v11 = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\ThemeAppxMapping",
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          &hKey,
          0LL);
  if ( v11 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           536LL,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
           (const char *)v11);
    v12 = hKey;
    if ( !hKey )
      goto LABEL_17;
    goto LABEL_16;
  }
  v13 = RegQueryValueExW(hKey, v10, 0LL, 0LL, (LPBYTE)Data, &cbData);
  if ( !v13 )
  {
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_27;
  }
  v6 = wil::details::in1diag3::Return_Win32(
         retaddr,
         537LL,
         (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
         (const char *)v13);
  v12 = hKey;
  if ( hKey )
LABEL_16:
    RegCloseKey(v12);
LABEL_17:
  if ( (v6 & 0x80000000) != 0 )
    goto LABEL_18;
LABEL_27:
  v16 = *a3;
  hKey = v16;
  if ( v16 )
    (*(void (__fastcall **)(HKEY))(*(_QWORD *)v16 + 8LL))(v16);
  v17 = ThemeAppModelWrapper::UninstallTheme((HSTRING)v16, Data, &hKey);
  v6 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v17);
    if ( bstrString )
      SysFreeString(bstrString);
    v18 = *a2;
    if ( *a2 )
    {
      *a2 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v19 = *a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(HKEY))(*(_QWORD *)v19 + 16LL))(v19);
    }
    return v6;
  }
  if ( bstrString )
    SysFreeString(bstrString);
  v20 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v21 = *a3;
  if ( *a3 )
  {
    *a3 = 0LL;
    (*(void (__fastcall **)(HKEY))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return 0LL;
}
