/*
 * XREFs of ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x180066B7C
 * Callers:
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180069EF0 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18004F7A0 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??0CHighContrastTheme@DataModel@SystemSettings@@QEAA@XZ @ 0x1800657D4 (--0CHighContrastTheme@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?ApplyNameOverrideToTheme@CHighContrastTheme@DataModel@SystemSettings@@CAXPEAV123@@Z @ 0x1800661AC (-ApplyNameOverrideToTheme@CHighContrastTheme@DataModel@SystemSettings@@CAXPEAV123@@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180066F50 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_180066F50.c)
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x18006A284 (-_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::CreateInstance(
        struct ITheme *a1,
        struct SystemSettings::DataModel::CHighContrastTheme **a2)
{
  struct SystemSettings::DataModel::CHighContrastTheme *v4; // rbx
  RTL_SRWLOCK *v5; // rax
  RTL_SRWLOCK *v6; // rax
  RTL_SRWLOCK *v7; // rdi
  int CustomThemePath; // esi
  unsigned __int16 **v9; // r8
  SystemSettings::DataModel::CHighContrastTheme *v10; // rcx
  unsigned __int64 v11; // r8
  unsigned int v12; // r8d
  struct SystemSettings::DataModel::CHighContrastTheme *v13; // rdi
  wchar_t *Str; // [rsp+40h] [rbp-C0h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-B8h] BYREF
  struct SystemSettings::DataModel::CHighContrastTheme *v17; // [rsp+50h] [rbp-B0h]
  char v18[8]; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t SubStr[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v17 = 0LL;
  v5 = (RTL_SRWLOCK *)operator new(0x180uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::DataModel::CHighContrastTheme::CHighContrastTheme(v5);
    v4 = (struct SystemSettings::DataModel::CHighContrastTheme *)v6;
    v17 = (struct SystemSettings::DataModel::CHighContrastTheme *)v6;
    v7 = v6;
  }
  else
  {
    v7 = 0LL;
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( a1 )
    {
      CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)a1 + 24LL))(a1, &bstrString);
      if ( CustomThemePath >= 0 )
      {
        CustomThemePath = CoAllocString((IMalloc *)bstrString, (unsigned __int16 **)&v7[33]);
        if ( CustomThemePath >= 0 )
        {
          CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64, wchar_t **))(*(_QWORD *)a1 + 280LL))(
                              a1,
                              0xFFFFFFFFLL,
                              &Str);
          if ( CustomThemePath >= 0 )
          {
            CustomThemePath = CoAllocString((IMalloc *)Str, (unsigned __int16 **)&v7[32]);
            if ( CustomThemePath >= 0 )
            {
              memset_0(SubStr, 0, 0x208uLL);
              CustomThemePath = SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(v10, SubStr, v11);
              if ( CustomThemePath >= 0 )
              {
                if ( wcsstr(Str, SubStr) )
                  *((_DWORD *)v4 + 62) = 5;
                else
                  CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, RTL_SRWLOCK *))(*(_QWORD *)a1 + 456LL))(
                                      a1,
                                      v7 + 31);
              }
            }
            SysFreeString((BSTR)Str);
          }
        }
        SysFreeString(bstrString);
      }
    }
    else
    {
      CustomThemePath = CoAllocString((IMalloc *)L"D2085E9E-6DF2-485F-9C52-B3D9804EBEF6", (unsigned __int16 **)&v7[32]);
      if ( CustomThemePath >= 0 )
      {
        CustomThemePath = SystemSettings::DataModel::GetResourceStringById(
                            (SystemSettings::DataModel *)L"NotHighContrastTheme",
                            (unsigned __int16 **)&v7[33],
                            v9);
        if ( CustomThemePath >= 0 )
          *((_DWORD *)v4 + 86) = 2;
      }
    }
    v12 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl & 2) == 0 )
    {
      bstrString = *(BSTR *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetCachedFeatureEnabledState(
                              &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl,
                              v18);
      v12 = (unsigned int)bstrString;
    }
    LODWORD(Str) = 0;
    BYTE4(Str) = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_180348710,
      0x1D4AEA4u,
      (v12 >> 8) & 1,
      (v12 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&Str,
      1,
      3);
    if ( CustomThemePath < 0 )
    {
      v4 = v17;
    }
    else
    {
      v13 = v17;
      SystemSettings::DataModel::CHighContrastTheme::ApplyNameOverrideToTheme(v17);
      v4 = 0LL;
      *a2 = v13;
    }
  }
  else
  {
    CustomThemePath = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)CustomThemePath;
}
