/*
 * XREFs of ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180067C60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180044910 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_180044910.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180066F50 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_180066F50.c)
 *     ?GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme@23@@Z @ 0x180067B98 (-GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme.c)
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x18006ABE4 (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x18006AD7C (-_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CHighContrast::GetValue(
        SystemSettings::DataModel::CHighContrast *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const char *v6; // r9
  unsigned int v7; // edi
  __int64 result; // rax
  unsigned int v9; // edi
  const WCHAR *StringRawBuffer; // r12
  SystemSettings::DataModel::CHighContrastHelper *v11; // rcx
  int SelectedHCTheme; // eax
  unsigned int v13; // ebx
  struct SystemSettings::DataModel::CHighContrastTheme *v14; // rbx
  __int64 (__fastcall *v15)(struct SystemSettings::DataModel::CHighContrastTheme *, struct SystemSettings::DataModel::CHighContrastTheme **); // rdi
  int v16; // eax
  unsigned int v17; // edi
  const WCHAR *v18; // rax
  unsigned int v19; // r8d
  int String; // eax
  unsigned int v21; // edi
  int v22; // eax
  unsigned int v23; // ebx
  int Interface; // eax
  unsigned int v25; // ebx
  unsigned int v26; // r8d
  const WCHAR *v27; // rax
  SystemSettings::DataModel::CHighContrastHelper *v28; // rcx
  struct SystemSettings::DataModel::CHighContrastTheme *v29; // rbx
  int v30; // eax
  int v31; // eax
  int lpdwindex; // [rsp+20h] [rbp-58h]
  signed __int32 v33[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  struct SystemSettings::DataModel::CHighContrastTheme *dwindex; // [rsp+90h] [rbp+18h] BYREF
  struct SystemSettings::DataModel::CHighContrastTheme *v36; // [rsp+98h] [rbp+20h] BYREF

  WindowsGetStringRawBuffer(a2, 0LL);
  *a3 = 0LL;
  if ( !byte_18033367A && pHandles )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, (LPDWORD)&dwindex);
  v7 = (unsigned int)dword_1803336F0;
  if ( (int)dword_1803336F0 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)dword_1803336F0);
    return v7;
  }
  try
  {
    if ( dword_180333718 != 2 )
    {
      if ( !dword_180333718 )
        SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
          (SystemSettings::DataModel::CHighContrastHelper *)&off_180333650,
          0LL);
      return 0LL;
    }
    v9 = -2147024809;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 1) == 2 )
    {
      v36 = 0LL;
      SelectedHCTheme = SystemSettings::DataModel::CHighContrastHelper::GetSelectedHCTheme(v11, &v36);
      v13 = SelectedHCTheme;
      if ( SelectedHCTheme < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x37F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)SelectedHCTheme);
        if ( v36 )
          (*(void (**)(void))(*(_QWORD *)v36 + 16LL))();
        return v13;
      }
      dwindex = 0LL;
      v14 = v36;
      v15 = *(__int64 (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *, struct SystemSettings::DataModel::CHighContrastTheme **))(*(_QWORD *)v36 + 48LL);
      WindowsDeleteString(0LL);
      dwindex = 0LL;
      v16 = v15(v14, &dwindex);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x382,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)v16);
        WindowsDeleteString((HSTRING)dwindex);
        dwindex = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v14 + 16LL))(v14);
        return v17;
      }
      v18 = WindowsGetStringRawBuffer((HSTRING)dwindex, 0LL);
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v18, a3, v19);
      v21 = String;
      if ( String < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x383,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)String);
        WindowsDeleteString((HSTRING)dwindex);
        dwindex = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v14 + 16LL))(v14);
        return v21;
      }
      v9 = 0;
      WindowsDeleteString((HSTRING)dwindex);
      dwindex = 0LL;
      (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    else if ( CompareStringOrdinal(StringRawBuffer, -1, L"PossibleValues", -1, 1) == 2 )
    {
      v22 = SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(this, 1);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x38B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)v22);
        return v23;
      }
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                    *((_QWORD *)this + 30),
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a3);
      v25 = Interface;
      if ( Interface < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x38C,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)Interface);
        return v25;
      }
      v9 = 0;
    }
    else
    {
      v26 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl & 2) == 0 )
      {
        v36 = *(struct SystemSettings::DataModel::CHighContrastTheme **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetCachedFeatureEnabledState(
                                                                          &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl,
                                                                          v33);
        v26 = (unsigned int)v36;
      }
      LODWORD(dwindex) = 0;
      BYTE4(dwindex) = 3;
      wil::details::ReportUsageToService(
        (__int64)&unk_180348710,
        0x1D4AEA4u,
        (v26 >> 8) & 1,
        (v26 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&dwindex,
        1,
        3);
      v27 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v27, -1, L"PreselectedTheme", -1, 0) == 2 )
      {
        v29 = xmmword_180333730;
        if ( !xmmword_180333730 )
        {
          xmmword_180333730 = 0LL;
          v30 = SystemSettings::DataModel::CHighContrastHelper::GetSelectedHCTheme(v28, &xmmword_180333730);
          if ( v30 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              109LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\HighContrast.h",
              (const char *)(unsigned int)v30,
              lpdwindex);
          v29 = xmmword_180333730;
        }
        dwindex = v29;
        if ( v29 )
        {
          (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v29 + 8LL))(v29);
          v31 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CHighContrastTheme *, GUID *, struct IInspectable **))v29)(
                  v29,
                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  a3);
          if ( v31 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              6136LL,
              (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
              (const char *)(unsigned int)v31,
              lpdwindex);
        }
        else
        {
          *a3 = 0LL;
        }
        v9 = 0;
        if ( v29 )
          (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v29 + 16LL))(v29);
      }
    }
    result = v9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x39C,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                           v6);
  }
  return result;
}
