/*
 * XREFs of ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x180153144
 * Callers:
 *     ?Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801330A0 (-Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180135600 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180017C48 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180094AC0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801528A0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@.c)
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z @ 0x180154050 (-GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x180154114 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 *     ?IsAppxTheme@ThemeAppModelWrapper@@SAJV?$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z @ 0x18022B9BC (-IsAppxTheme@ThemeAppModelWrapper@@SAJV-$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry(
        SystemSettings::Personalization::ThemeHelper *this,
        __int64 a2,
        struct SystemSettings::Personalization::TelemetryDetails *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  struct ITheme *v6; // rcx
  struct ITheme *v8; // rbx
  void (__fastcall *v9)(struct ITheme *, struct SystemSettings::Personalization::TelemetryDetails *); // r15
  OLECHAR *v10; // r14
  DWORD LastError; // edi
  SystemSettings::Personalization::ThemeHelper *v12; // rcx
  SystemSettings::Personalization::ThemeHelper *v13; // rcx
  unsigned int v14; // r8d
  wil::details_abi *v15; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v17; // rdi
  int v18; // r14d
  int IsAppxTheme; // eax
  int v20; // ebx
  struct ITheme *v21; // rcx
  struct ITheme *v22; // [rsp+40h] [rbp-40h] BYREF
  signed __int32 v23; // [rsp+48h] [rbp-38h] BYREF
  int v24[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v25; // [rsp+58h] [rbp-28h]
  unsigned int v26[2]; // [rsp+60h] [rbp-20h] BYREF
  const char *v27; // [rsp+68h] [rbp-18h]
  __int64 v28; // [rsp+70h] [rbp-10h]
  __int16 v29; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct DiagnosticsInfo v31; // [rsp+B0h] [rbp+30h] BYREF
  struct ITheme *v32; // [rsp+C8h] [rbp+48h] BYREF

  v31 = (struct DiagnosticsInfo)this;
  v32 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct ITheme **))(*(_QWORD *)qword_18033CF58 + 72LL))(
         qword_18033CF58,
         a2,
         &v32);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v8 = v32;
    v9 = *(void (__fastcall **)(struct ITheme *, struct SystemSettings::Personalization::TelemetryDetails *))(*(_QWORD *)v32 + 24LL);
    v10 = *(OLECHAR **)a3;
    if ( *(_QWORD *)a3 )
    {
      LastError = GetLastError();
      SysFreeString(v10);
      SetLastError(LastError);
    }
    *(_QWORD *)a3 = 0LL;
    v9(v8, a3);
    SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v12, v32, (int *)a3 + 2);
    SystemSettings::Personalization::ThemeHelper::GetThemeColor(v13, v32, (unsigned int *)a3 + 3, (bool *)a3 + 16);
    *((_BYTE *)a3 + 17) = 0;
    *(_QWORD *)v26 = retaddr;
    v27 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
    v28 = 0LL;
    v29 = 543;
    v14 = `wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v22 = *(struct ITheme **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::GetCachedFeatureEnabledState(
                                 &`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
                                 &v23);
      v14 = (unsigned int)v22;
    }
    v31.cost = 0;
    LOBYTE(v31.flags) = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_180348AB8,
      0x5273B3u,
      (v14 >> 8) & 1,
      (v14 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v31,
      1,
      3);
    LOBYTE(v15) = 1;
    ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v15);
    v17 = ThreadLocalDataCache;
    *(_QWORD *)v24 = ThreadLocalDataCache;
    v25 = 0LL;
    v18 = 0;
    if ( ThreadLocalDataCache )
    {
      HIDWORD(v25) = *((_DWORD *)ThreadLocalDataCache + 4);
      LODWORD(v25) = **((_DWORD **)ThreadLocalDataCache + 1);
      *((_DWORD *)ThreadLocalDataCache + 4) = v25;
      v18 = HIDWORD(v25);
      v17 = *(struct wil::details_abi::ThreadLocalData **)v24;
    }
    v22 = v32;
    if ( v32 )
      (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v32 + 8LL))(v32);
    IsAppxTheme = ThemeAppModelWrapper::IsAppxTheme(&v22, (char *)a3 + 17);
    v20 = IsAppxTheme;
    if ( IsAppxTheme >= 0 )
    {
      v20 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x221,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)IsAppxTheme);
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v20,
        (__int64)v24,
        (struct wil::ThreadErrorContext *)0x5273B3,
        (const struct wil::FailureInfo *)v26);
    }
    if ( v17 )
      *((_DWORD *)v17 + 4) = v18;
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x224,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v20);
    v21 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x215,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v4);
    v6 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return v5;
  }
}
