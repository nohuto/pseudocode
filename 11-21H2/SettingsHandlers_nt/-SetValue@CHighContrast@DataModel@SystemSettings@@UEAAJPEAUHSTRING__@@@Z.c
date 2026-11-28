/*
 * XREFs of ?SetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800696C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180066F50 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_180066F50.c)
 *     ?GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme@23@@Z @ 0x18006716C (-GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x180068ED0 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CHighContrast::SetValue(
        SystemSettings::DataModel::CHighContrast *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::DataModel::CHighContrastHelper *v4; // rcx
  int HCThemeById; // eax
  unsigned int v6; // r8d
  struct SystemSettings::DataModel::CHighContrastTheme *v7; // rdi
  struct SystemSettings::DataModel::CHighContrastTheme *v8; // rbx
  const char *v9; // r9
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-38h]
  signed __int32 v12[4]; // [rsp+48h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD v14; // [rsp+70h] [rbp+18h] BYREF
  char v15; // [rsp+74h] [rbp+1Ch]
  struct SystemSettings::DataModel::CHighContrastTheme *v16; // [rsp+78h] [rbp+20h] BYREF

  if ( !byte_18033367A && pHandles )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, &v14);
  if ( (int)dword_1803336F0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      929LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)dword_1803336F0,
      v11);
  v16 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  try
  {
    HCThemeById = SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById(v4, StringRawBuffer, &v16);
    if ( HCThemeById < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        932LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)HCThemeById,
        v11);
    v6 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl & 2) == 0 )
      v6 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetCachedFeatureEnabledState(
                        &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl,
                        v12);
    v14 = 0;
    v15 = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_180348710,
      0x1D4AEA4u,
      (v6 >> 8) & 1,
      (v6 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v14,
      1,
      3);
    v7 = xmmword_180333730;
    v8 = v16;
    xmmword_180333730 = v16;
    if ( v16 )
      (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v16 + 8LL))(v16);
    if ( v7 )
      (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v7 + 16LL))(v7);
    SystemSettings::DataModel::CHighContrastHelper::PerformOperation((RTL_SRWLOCK *)&off_180333650, (__int64)v8, 2);
    if ( v8 )
      (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v8 + 16LL))(v8);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3B0,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                           v9);
  }
  return result;
}
