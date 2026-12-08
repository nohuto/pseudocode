/*
 * XREFs of ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z
 * Callers:
 *     ?Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAppxTheme@ThemeAppModelWrapper@@SAJV?$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_2d0a41fcb9b7ae5ad724c6eb714eaba7_::_lambda_2d0a41fcb9b7ae5ad724c6eb714eaba7_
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
  PVOID **v14; // rdi
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rbx
  int IsAppxTheme; // eax
  int v19; // ebx
  int v21[2]; // [rsp+28h] [rbp-48h] BYREF
  int v22; // [rsp+34h] [rbp-3Ch]
  __int64 v23; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v24[2]; // [rsp+48h] [rbp-28h] BYREF
  const char *v25; // [rsp+50h] [rbp-20h]
  __int64 v26; // [rsp+58h] [rbp-18h]
  __int16 v27; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  struct ITheme *v29; // [rsp+A0h] [rbp+30h] BYREF
  struct SystemSettings::Personalization::TelemetryDetails *v30; // [rsp+B0h] [rbp+40h] BYREF
  RTL_SRWLOCK v31; // [rsp+B8h] [rbp+48h] BYREF

  v30 = a3;
  v29 = 0LL;
  v4 = qword_1803877C0;
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, struct ITheme **))(*(_QWORD *)qword_1803877C0 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v6 = v5(v4, a2, &v29);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v29;
    v9 = *(void (__fastcall **)(struct ITheme *, struct SystemSettings::Personalization::TelemetryDetails *))(*(_QWORD *)v29 + 24LL);
    v10 = v30;
    v11 = *(OLECHAR **)v30;
    if ( *(_QWORD *)v30 )
    {
      LOBYTE(v31.Ptr) = 0;
      HIDWORD(v31.Ptr) = GetLastError();
      SysFreeString(v11);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v31);
    }
    *(_QWORD *)v10 = 0LL;
    v9(v8, v10);
    SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v12, v29, (int *)v30 + 2);
    SystemSettings::Personalization::ThemeHelper::GetThemeColor(v13, v29, (unsigned int *)v30 + 3, (bool *)v30 + 16);
    *((_BYTE *)v30 + 17) = 0;
    v14 = (PVOID **)lambda_2d0a41fcb9b7ae5ad724c6eb714eaba7_::_lambda_2d0a41fcb9b7ae5ad724c6eb714eaba7_(
                      &v23,
                      (__int64)&v29,
                      (__int64)&v30);
    *(_QWORD *)v24 = retaddr;
    v25 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
    v26 = 0LL;
    v27 = 655;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
      1u,
      v15,
      v16);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v21);
    v17 = (__int64)*v14[1];
    v31.Ptr = **v14;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v31);
    IsAppxTheme = ThemeAppModelWrapper::IsAppxTheme((__int64 *)&v31, (_BYTE *)(v17 + 17));
    v19 = IsAppxTheme;
    if ( IsAppxTheme >= 0 )
    {
      v19 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        657LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)IsAppxTheme);
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v19,
        (__int64)v21,
        (struct wil::ThreadErrorContext *)0x5273B3,
        (__int64)v24);
    }
    if ( *(_QWORD *)v21 )
    {
      *(_DWORD *)(*(_QWORD *)v21 + 16LL) = v22;
    }
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        660LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v19);
    }
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      645LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  return v7;
}
