/*
 * XREFs of ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x1801573A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F8254 (--1-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F9844 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010143C (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180158B24 (-StartActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?ThemeDownloadedFromStoreAndApplied@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801595AC (-ThemeDownloadedFromStoreAndApplied@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTele.c)
 *     ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x180227168 (--1ThemeAppModelWrapper@@QEAA@XZ.c)
 *     ?CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGAEA_NAEAK@Z @ 0x1802272C8 (-CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Intern.c)
 *     ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180228164 (-FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU-$IVectorView@PEAVAppExtension@StateRepository@.c)
 *     ?FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGK@Z @ 0x180228234 (-FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18022A2AC (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 *     ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18022A85C (-InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV-$ComPtr@UIThemeManager2@@@WRL@Microsof.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::Personalization::STAThreadProc(HWND *a1)
{
  HWND *v1; // rbx
  int v2; // eax
  int AllThemes; // eax
  bool v4; // r14
  int v5; // eax
  char v6; // r15
  unsigned int i; // esi
  int v8; // eax
  const unsigned __int16 *v9; // rdx
  int v10; // eax
  const char *v11; // r9
  struct Windows::Internal::StateRepository::IAppExtension *v12; // r14
  int v13; // eax
  const unsigned __int16 *v14; // rdx
  unsigned int v15; // r8d
  int v16; // eax
  struct Windows::Internal::StateRepository::IAppExtension *v17; // rcx
  __int64 v18; // rcx
  HWND v19; // rcx
  __int64 result; // rax
  bool v21[4]; // [rsp+20h] [rbp-218h] BYREF
  struct Windows::Internal::StateRepository::IAppExtension *v22; // [rsp+28h] [rbp-210h] BYREF
  unsigned int v23; // [rsp+30h] [rbp-208h]
  __int64 v24; // [rsp+38h] [rbp-200h] BYREF
  unsigned int v25; // [rsp+40h] [rbp-1F8h] BYREF
  HWND v26; // [rsp+48h] [rbp-1F0h] BYREF
  unsigned int v27; // [rsp+50h] [rbp-1E8h] BYREF
  HWND *v28; // [rsp+58h] [rbp-1E0h]
  __int128 v29; // [rsp+60h] [rbp-1D8h] BYREF
  __int64 v30; // [rsp+70h] [rbp-1C8h]
  __int64 v31; // [rsp+78h] [rbp-1C0h]
  __int16 v32; // [rsp+80h] [rbp-1B8h]
  __int64 v33; // [rsp+88h] [rbp-1B0h]
  __int64 v34; // [rsp+90h] [rbp-1A8h]
  __int128 v35; // [rsp+98h] [rbp-1A0h]
  __int64 v36; // [rsp+A8h] [rbp-190h]
  int v37; // [rsp+B0h] [rbp-188h]
  __int64 v38; // [rsp+B8h] [rbp-180h]
  _QWORD v39[4]; // [rsp+D0h] [rbp-168h] BYREF
  int v40; // [rsp+F0h] [rbp-148h]
  int *v41; // [rsp+F8h] [rbp-140h]
  int *v42; // [rsp+100h] [rbp-138h]
  int v43; // [rsp+108h] [rbp-130h] BYREF
  char v44; // [rsp+10Ch] [rbp-12Ch]
  int v45; // [rsp+130h] [rbp-108h] BYREF
  const char *v46; // [rsp+138h] [rbp-100h]
  __int64 v47; // [rsp+140h] [rbp-F8h]
  char v48; // [rsp+148h] [rbp-F0h]
  __int64 v49; // [rsp+150h] [rbp-E8h]
  _QWORD v50[20]; // [rsp+158h] [rbp-E0h] BYREF
  __int128 v51; // [rsp+1F8h] [rbp-40h]
  __int64 v52; // [rsp+208h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  v1 = a1;
  v28 = a1;
  v39[1] = 0LL;
  v39[2] = v39;
  v39[3] = 0LL;
  v40 = 0;
  v41 = &v45;
  v42 = &v43;
  v43 = 0;
  v44 = 0;
  v48 = 0;
  v45 = 0;
  v46 = "ThemeDownloadedFromStoreAndAppliedActivity";
  v47 = 0LL;
  v49 = 1LL;
  v50[19] = 0LL;
  memset_0(v50, 0, 0x98uLL);
  v51 = 0LL;
  v52 = 0LL;
  v39[0] = &ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::`vftable';
  ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::StartActivity((ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity *)v39);
  try
  {
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0;
    v38 = 0LL;
    v2 = ThemeAppModelWrapper::Initialize((ThemeAppModelWrapper *)&v29, 0LL);
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1031LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v2,
        *(int *)v21);
    v24 = 0LL;
    AllThemes = ThemeAppModelWrapper::FindAllThemes(&v29, &v24);
    if ( AllThemes < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1034LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)AllThemes,
        *(int *)v21);
    v4 = 0;
    v21[0] = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 56LL))(v24, &v25);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1038LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v5,
        *(int *)v21);
    v6 = 0;
    for ( i = 0; ; ++i )
    {
      v23 = i;
      if ( i >= v25 )
        break;
      try
      {
        v22 = 0LL;
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Internal::StateRepository::IAppExtension **))(*(_QWORD *)v24 + 48LL))(
               v24,
               i,
               &v22);
        if ( v8 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1048LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v8,
            *(int *)v21);
        v10 = ThemeAppModelWrapper::CheckIfThemeFlaggedInRegistry(v22, v9, &v21[1], &v27);
        if ( v10 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1051LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v10,
            *(int *)v21);
        if ( !v21[1] )
        {
          v12 = v22;
          v26 = *v1;
          if ( v26 )
            (*(void (__fastcall **)(HWND))(*(_QWORD *)v26 + 8LL))(v26);
          v13 = ThemeAppModelWrapper::InstallThemePackFromExtension(&v26, v12);
          if ( v13 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1054LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v13,
              *(int *)v21);
          ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::ThemeDownloadedFromStoreAndApplied((ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity *)v39);
          v16 = ThemeAppModelWrapper::FlagThemeInRegistry(v22, v14, v15);
          if ( v16 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1056LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v16,
              *(int *)v21);
          v4 = 1;
          v21[0] = 1;
        }
        v17 = v22;
        if ( v22 )
        {
          v22 = 0LL;
          (*(void (__fastcall **)(struct Windows::Internal::StateRepository::IAppExtension *))(*(_QWORD *)v17 + 16LL))(v17);
        }
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x426,
          (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          v11);
        v21[2] = 1;
        v1 = v28;
        v4 = v21[0];
        v6 = 1;
        i = v23;
        continue;
      }
    }
    if ( v4 )
      SendMessageW(v1[1], 0x402u, 0LL, 5LL);
    if ( !v6 )
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v39,
        0);
    v18 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    ThemeAppModelWrapper::~ThemeAppModelWrapper((ThemeAppModelWrapper *)&v29);
    v39[0] = &ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::`vftable';
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v39);
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v39);
    if ( v1 )
    {
      v19 = *v1;
      if ( *v1 )
      {
        *v1 = 0LL;
        (*(void (__fastcall **)(HWND))(*(_QWORD *)v19 + 16LL))(v19);
      }
      operator delete(v1);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return 0xFFFFFFFFLL;
  }
  return result;
}
