/*
 * XREFs of ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z @ 0x180257328
 * Callers:
 *     ?UninstallTheme@ThemeAppModelWrapper@@QEAAJV?$ComPtr@UITheme@@@WRL@Microsoft@@V?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@34@PEBG@Z @ 0x180257564 (-UninstallTheme@ThemeAppModelWrapper@@QEAAJV-$ComPtr@UITheme@@@WRL@Microsoft@@V-$ComPtr@U-$IVect.c)
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x1802576A0 (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z @ 0x180254234 (-CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z.c)
 *     ?GetExtensionPackageFullName@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@@Z @ 0x180254F54 (-GetExtensionPackageFullName@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal.c)
 *     ?RequestRemovePackage@ThemeAppModelWrapper@@AEAAJPEAUHSTRING__@@@Z @ 0x180256F00 (-RequestRemovePackage@ThemeAppModelWrapper@@AEAAJPEAUHSTRING__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 ThemeAppModelWrapper::UninstallTheme(HSTRING a1, const WCHAR *a2, __int64 *a3, ...)
{
  int v5; // eax
  ThemeAppModelWrapper *v6; // rcx
  unsigned int v7; // ebx
  unsigned int i; // edi
  int v9; // eax
  __int64 (__fastcall *v10)(struct Windows::Internal::StateRepository::IAppExtension *, HSTRING *); // rbx
  int ExtensionPackageFullName; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v13; // rdx
  const unsigned __int16 *v14; // rdx
  __int64 v15; // rdx
  HSTRING string; // [rsp+30h] [rbp-10h] BYREF
  struct Windows::Internal::StateRepository::IAppExtension *v18; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  HSTRING v20; // [rsp+70h] [rbp+30h] BYREF
  __int64 *v21; // [rsp+80h] [rbp+40h]
  __int64 v22; // [rsp+88h] [rbp+48h] BYREF
  va_list va; // [rsp+88h] [rbp+48h]
  va_list va1; // [rsp+90h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v22 = va_arg(va1, _QWORD);
  v21 = a3;
  v20 = a1;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*a3 + 56LL))(*a3, (__int64 *)va);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v20 = 0LL;
    for ( i = 0; ; ++i )
    {
      if ( i >= (unsigned int)v22 )
        goto LABEL_14;
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Internal::StateRepository::IAppExtension **))(*(_QWORD *)*a3 + 48LL))(
             *a3,
             i,
             &v18);
      v7 = v9;
      if ( v9 < 0 )
      {
        v15 = 327LL;
        goto LABEL_18;
      }
      string = 0LL;
      v10 = *(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IAppExtension *, HSTRING *))(*(_QWORD *)v18 + 160LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      ExtensionPackageFullName = v10(v18, &string);
      v7 = ExtensionPackageFullName;
      if ( ExtensionPackageFullName < 0 )
      {
        v13 = 329LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)ExtensionPackageFullName);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_12;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, a2, -1, 0) == 2 )
        break;
      WindowsDeleteString(string);
      string = 0LL;
    }
    WindowsDeleteString(v20);
    v20 = 0LL;
    ExtensionPackageFullName = ThemeAppModelWrapper::GetExtensionPackageFullName(v18, &v20);
    v7 = ExtensionPackageFullName;
    if ( ExtensionPackageFullName < 0 )
    {
      v13 = 332LL;
      goto LABEL_11;
    }
    WindowsDeleteString(string);
LABEL_14:
    v9 = ThemeAppModelWrapper::RequestRemovePackage(v6, v20);
    v7 = v9;
    if ( v9 < 0 )
    {
      v15 = 337LL;
      goto LABEL_18;
    }
    v9 = ThemeAppModelWrapper::CleanupOnAppPackageUninstall(a2, v14);
    v7 = v9;
    if ( v9 < 0 )
    {
      v15 = 338LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v9);
LABEL_12:
      WindowsDeleteString(v20);
      goto LABEL_22;
    }
    WindowsDeleteString(v20);
    v7 = 0;
LABEL_22:
    v20 = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x142,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return v7;
}
