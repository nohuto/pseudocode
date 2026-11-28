/*
 * XREFs of ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x1800FAC98
 * Callers:
 *     ?Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18017CA30 (-Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18017E6E0 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180012494 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180026BF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005E8D4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180095CB0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_2d0a41fcb9b7ae5ad724c6eb714eaba7_::_lambda_2d0a41fcb9b7ae5ad724c6eb714eaba7_ @ 0x1800F6948 (_lambda_2d0a41fcb9b7ae5ad724c6eb714eaba7_--_lambda_2d0a41fcb9b7ae5ad724c6eb714eaba7_.c)
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z @ 0x1800FB8BC (-GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x1800FB980 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800FEA00 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@QEAAX_NW4Rep.c)
 *     ?IsAppxTheme@ThemeAppModelWrapper@@SAJV?$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z @ 0x1802565C0 (-IsAppxTheme@ThemeAppModelWrapper@@SAJV-$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry(
        SystemSettings::Personalization::ThemeHelper *this,
        unsigned int a2,
        struct SystemSettings::Personalization::TelemetryDetails *a3)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, struct ITheme **); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  struct ITheme *v8; // rbx
  void (__fastcall *v9)(struct ITheme *, struct SystemSettings::Personalization::TelemetryDetails *); // r14
  struct SystemSettings::Personalization::TelemetryDetails *v10; // rsi
  OLECHAR *v11; // rdi
  SystemSettings::Personalization::ThemeHelper *v12; // rcx
  SystemSettings::Personalization::ThemeHelper *v13; // rcx
  __int64 **v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rbx
  int IsAppxTheme; // eax
  int v18; // ebx
  int v20[2]; // [rsp+28h] [rbp-48h] BYREF
  int v21; // [rsp+34h] [rbp-3Ch]
  __int64 v22; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v23[2]; // [rsp+48h] [rbp-28h] BYREF
  const char *v24; // [rsp+50h] [rbp-20h]
  __int64 v25; // [rsp+58h] [rbp-18h]
  __int16 v26; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  struct ITheme *v28; // [rsp+A0h] [rbp+30h] BYREF
  struct SystemSettings::Personalization::TelemetryDetails *v29; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v30; // [rsp+B8h] [rbp+48h] BYREF

  v29 = a3;
  v28 = 0LL;
  v4 = qword_1803877C0;
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, struct ITheme **))(*(_QWORD *)qword_1803877C0 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  v6 = v5(v4, a2, &v28);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v28;
    v9 = *(void (__fastcall **)(struct ITheme *, struct SystemSettings::Personalization::TelemetryDetails *))(*(_QWORD *)v28 + 24LL);
    v10 = v29;
    v11 = *(OLECHAR **)v29;
    if ( *(_QWORD *)v29 )
    {
      LOBYTE(v30) = 0;
      HIDWORD(v30) = GetLastError();
      SysFreeString(v11);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v30);
    }
    *(_QWORD *)v10 = 0LL;
    v9(v8, v10);
    SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v12, v28, (int *)v29 + 2);
    SystemSettings::Personalization::ThemeHelper::GetThemeColor(v13, v28, (unsigned int *)v29 + 3, (bool *)v29 + 16);
    *((_BYTE *)v29 + 17) = 0;
    v14 = (__int64 **)lambda_2d0a41fcb9b7ae5ad724c6eb714eaba7_::_lambda_2d0a41fcb9b7ae5ad724c6eb714eaba7_(
                        &v22,
                        (__int64)&v28,
                        (__int64)&v29);
    *(_QWORD *)v23 = retaddr;
    v24 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
    v25 = 0LL;
    v26 = 655;
    LOBYTE(v15) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
      v15);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v20);
    v16 = *v14[1];
    v30 = **v14;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v30);
    IsAppxTheme = ThemeAppModelWrapper::IsAppxTheme(&v30, v16 + 17);
    v18 = IsAppxTheme;
    if ( IsAppxTheme >= 0 )
    {
      v18 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x291,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)IsAppxTheme);
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v18,
        (__int64)v20,
        (struct wil::ThreadErrorContext *)0x5273B3,
        (__int64)v23);
    }
    if ( *(_QWORD *)v20 )
      *(_DWORD *)(*(_QWORD *)v20 + 16LL) = v21;
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x294,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v18);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x285,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  return v7;
}
