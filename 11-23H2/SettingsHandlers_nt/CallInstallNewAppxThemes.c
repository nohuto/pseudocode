/*
 * XREFs of CallInstallNewAppxThemes @ 0x1801023F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180026BF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x180253D60 (--1ThemeAppModelWrapper@@QEAA@XZ.c)
 *     ?CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGAEA_NAEAK@Z @ 0x180253F20 (-CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Intern.c)
 *     ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180254940 (-FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU-$IVectorView@PEAVAppExtension@StateRepository@.c)
 *     ?FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGK@Z @ 0x180254A10 (-FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180255B84 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 *     ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x180255FF4 (-InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV-$ComPtr@UIThemeManager2@@@WRL@Microsof.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 CallInstallNewAppxThemes()
{
  HRESULT v0; // eax
  int v1; // eax
  int v2; // eax
  int AllThemes; // eax
  int v4; // eax
  unsigned int i; // esi
  __int64 v6; // rax
  int v7; // eax
  const unsigned __int16 *v8; // rdx
  int v9; // eax
  struct Windows::Internal::StateRepository::IAppExtension *v10; // rbx
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  unsigned int v13; // r8d
  int v14; // eax
  const char *v15; // r9
  const char *v16; // r9
  __int64 result; // rax
  int ppv; // [rsp+20h] [rbp-A8h]
  struct Windows::Internal::StateRepository::IAppExtension *v19; // [rsp+30h] [rbp-98h] BYREF
  __int64 *v20; // [rsp+38h] [rbp-90h] BYREF
  LPVOID v21; // [rsp+40h] [rbp-88h] BYREF
  LPVOID v22; // [rsp+48h] [rbp-80h] BYREF
  __int128 v23; // [rsp+50h] [rbp-78h] BYREF
  __int64 v24; // [rsp+60h] [rbp-68h]
  __int64 v25; // [rsp+68h] [rbp-60h]
  __int16 v26; // [rsp+70h] [rbp-58h]
  __int64 v27; // [rsp+78h] [rbp-50h]
  __int64 v28; // [rsp+80h] [rbp-48h]
  __int128 v29; // [rsp+88h] [rbp-40h]
  __int64 v30; // [rsp+98h] [rbp-30h]
  int v31; // [rsp+A0h] [rbp-28h]
  __int64 v32; // [rsp+A8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  int v34; // [rsp+D0h] [rbp+8h] BYREF
  unsigned int v35; // [rsp+D8h] [rbp+10h]
  unsigned int v36; // [rsp+E0h] [rbp+18h] BYREF
  unsigned int v37; // [rsp+E8h] [rbp+20h] BYREF

  v21 = 0LL;
  v0 = CoCreateInstance(&CLSID_ThemeManager2, 0LL, 1u, &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000, &v21);
  try
  {
    if ( v0 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1586LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v0,
        ppv);
    v1 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v21 + 24LL))(v21, 0LL);
    if ( v1 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1587LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v1,
        ppv);
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0;
    v32 = 0LL;
    v2 = ThemeAppModelWrapper::Initialize((ThemeAppModelWrapper *)&v23, 0LL);
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1589LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v2,
        ppv);
    v20 = 0LL;
    AllThemes = ThemeAppModelWrapper::FindAllThemes(&v23, &v20);
    if ( AllThemes < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1591LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)AllThemes,
        ppv);
    v4 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v20 + 56))(v20, &v36);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1593LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v4,
        ppv);
    for ( i = 0; ; ++i )
    {
      v35 = i;
      if ( i >= v36 )
        break;
      try
      {
        v19 = 0LL;
        v6 = *v20;
        v19 = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct Windows::Internal::StateRepository::IAppExtension **))(v6 + 48))(
               v20,
               i,
               &v19);
        if ( v7 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1600LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v7,
            ppv);
        v9 = ThemeAppModelWrapper::CheckIfThemeFlaggedInRegistry(v19, v8, (bool *)&v34, &v37);
        if ( v9 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1603LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v9,
            ppv);
        if ( !(_BYTE)v34 )
        {
          v10 = v19;
          v22 = v21;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v22);
          v11 = ThemeAppModelWrapper::InstallThemePackFromExtension(&v22, v10);
          if ( v11 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1606LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v11,
              ppv);
          v14 = ThemeAppModelWrapper::FlagThemeInRegistry(v19, v12, v13);
          if ( v14 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1608LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v14,
              ppv);
        }
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v19);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x64D,
          (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          v15);
        i = v35;
        continue;
      }
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v20);
    ThemeAppModelWrapper::~ThemeAppModelWrapper((ThemeAppModelWrapper *)&v23);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v21);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x651,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                           v16);
  }
  return result;
}
