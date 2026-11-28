/*
 * XREFs of ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z @ 0x18022CA18
 * Callers:
 *     ?UninstallTheme@ThemeAppModelWrapper@@QEAAJV?$ComPtr@UITheme@@@WRL@Microsoft@@V?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@34@PEBG@Z @ 0x18022CE04 (-UninstallTheme@ThemeAppModelWrapper@@QEAAJV-$ComPtr@UITheme@@@WRL@Microsoft@@V-$ComPtr@U-$IVect.c)
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x18022D1FC (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z @ 0x1802276C0 (-CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z.c)
 *     ?GetExtensionPackageFullName@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1802287E0 (-GetExtensionPackageFullName@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal.c)
 *     ?RequestRemovePackage@ThemeAppModelWrapper@@AEAAJPEAUHSTRING__@@@Z @ 0x18022C528 (-RequestRemovePackage@ThemeAppModelWrapper@@AEAAJPEAUHSTRING__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 ThemeAppModelWrapper::UninstallTheme(HSTRING a1, const WCHAR *a2, _QWORD *a3, ...)
{
  int v5; // eax
  ThemeAppModelWrapper *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rcx
  unsigned int v10; // esi
  int v11; // eax
  __int64 (__fastcall *v12)(struct Windows::Internal::StateRepository::IAppExtension *, HSTRING *); // rbx
  int v13; // eax
  const WCHAR *StringRawBuffer; // rax
  int v15; // eax
  const unsigned __int16 *v16; // rdx
  __int64 v17; // rcx
  int ExtensionPackageFullName; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  HSTRING string; // [rsp+30h] [rbp-10h] BYREF
  struct Windows::Internal::StateRepository::IAppExtension *v26; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  HSTRING v28; // [rsp+70h] [rbp+30h] BYREF
  _QWORD *v29; // [rsp+80h] [rbp+40h]
  __int64 v30; // [rsp+88h] [rbp+48h] BYREF
  va_list va; // [rsp+88h] [rbp+48h]
  va_list va1; // [rsp+90h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v30 = va_arg(va1, _QWORD);
  v29 = a3;
  v28 = a1;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*a3 + 56LL))(*a3, (__int64 *)va);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x140,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v5);
    v8 = *a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return v7;
  }
  v28 = 0LL;
  v10 = 0;
  if ( (_DWORD)v30 )
  {
    while ( 1 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct Windows::Internal::StateRepository::IAppExtension **))(*(_QWORD *)*a3 + 48LL))(
              *a3,
              v10,
              &v26);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x145,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)v11);
        WindowsDeleteString(v28);
        v28 = 0LL;
        v21 = *a3;
        if ( *a3 )
        {
          *a3 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        return v7;
      }
      string = 0LL;
      v12 = *(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IAppExtension *, HSTRING *))(*(_QWORD *)v26 + 160LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v13 = v12(v26, &string);
      v7 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x147,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)v13);
        WindowsDeleteString(string);
        string = 0LL;
        WindowsDeleteString(v28);
        v28 = 0LL;
        v20 = *a3;
        if ( *a3 )
        {
          *a3 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        return v7;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, a2, -1, 0) == 2 )
        break;
      WindowsDeleteString(string);
      string = 0LL;
      if ( ++v10 >= (unsigned int)v30 )
        goto LABEL_10;
    }
    WindowsDeleteString(v28);
    v28 = 0LL;
    ExtensionPackageFullName = ThemeAppModelWrapper::GetExtensionPackageFullName(v26, &v28);
    v7 = ExtensionPackageFullName;
    if ( ExtensionPackageFullName >= 0 )
    {
      WindowsDeleteString(string);
      goto LABEL_10;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ExtensionPackageFullName);
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v28);
    v28 = 0LL;
    v19 = *a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    return v7;
  }
LABEL_10:
  v15 = ThemeAppModelWrapper::RequestRemovePackage(v6, v28);
  v7 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v15);
    WindowsDeleteString(v28);
    v28 = 0LL;
    v17 = *a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    return v7;
  }
  v22 = ThemeAppModelWrapper::CleanupOnAppPackageUninstall(a2, v16);
  v7 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x150,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v22);
    WindowsDeleteString(v28);
    v28 = 0LL;
    v23 = *a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    return v7;
  }
  WindowsDeleteString(v28);
  v28 = 0LL;
  v24 = *a3;
  if ( *a3 )
  {
    *a3 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return 0LL;
}
