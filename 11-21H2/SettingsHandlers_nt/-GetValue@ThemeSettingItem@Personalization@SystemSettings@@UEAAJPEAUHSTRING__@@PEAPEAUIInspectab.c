/*
 * XREFs of ?GetValue@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180154910
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18008D658 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationRejuv@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800F9DDC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationR.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_Themes@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180130ECC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPer_ea_180130ECC.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::ThemeSettingItem::GetValue(
        const WCHAR **this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned int v7; // r8d
  int String; // ebx
  __int64 v9; // rdx
  const WCHAR *v11; // rax
  unsigned int v12; // r8d
  const WCHAR *v13; // rax
  unsigned int v14; // r8d
  const WCHAR *v15; // rax
  unsigned int v16; // esi
  const WCHAR *v17; // rax
  unsigned int v18; // esi
  const WCHAR *v19; // rax
  unsigned int v20; // esi
  const WCHAR *v21; // rax
  char v22; // si
  __int64 v23; // rdx
  const WCHAR *v24; // rax
  char v25; // si
  __int64 v26; // rdx
  const WCHAR *v27; // rax
  unsigned int v28; // r8d
  unsigned __int16 **v29; // r8
  int ResourceStringById; // eax
  unsigned int v31; // esi
  const WCHAR *v32; // r9
  const WCHAR *v33; // r8
  void *v34; // rbx
  int v35; // eax
  unsigned int v36; // r8d
  struct IInspectable **v37; // rdx
  unsigned __int16 *v38; // rdi
  int v39; // eax
  const WCHAR *v40; // rax
  unsigned int v41; // r8d
  char v42; // si
  __int64 v43; // rdx
  const WCHAR *v44; // rax
  char v45; // si
  __int64 v46; // rdx
  signed __int32 v47; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v48[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  int v50; // [rsp+B0h] [rbp+40h] BYREF
  char v51; // [rsp+B4h] [rbp+44h]
  LPVOID pv; // [rsp+B8h] [rbp+48h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ThemeImagePath", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(this[26], a3, v7);
    if ( String < 0 )
    {
      v9 = 65LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    return 0LL;
  }
  v11 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"ThemeName", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(this[29], a3, v12);
    if ( String < 0 )
    {
      v9 = 69LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v13 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v13, -1, L"SecondaryText", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(this[32], a3, v14);
    if ( String < 0 )
    {
      v9 = 73LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v15 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v15, -1, L"ThemeColor", -1, 0) == 2 )
  {
    v16 = *((_DWORD *)this + 70);
    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( String < 0
      || (String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v16,
                     a3),
          String < 0) )
    {
      *a3 = 0LL;
    }
    if ( String < 0 )
    {
      v9 = 77LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v17 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v17, -1, L"BackgroundColor", -1, 0) == 2 )
  {
    v18 = *((_DWORD *)this + 71);
    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( String < 0
      || (String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v18,
                     a3),
          String < 0) )
    {
      *a3 = 0LL;
    }
    if ( String < 0 )
    {
      v9 = 81LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v19 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v19, -1, L"ThemeId", -1, 0) == 2 )
  {
    v20 = *((_DWORD *)this + 72);
    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( String < 0
      || (String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v20,
                     a3),
          String < 0) )
    {
      *a3 = 0LL;
    }
    if ( String < 0 )
    {
      v9 = 85LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v21 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v21, -1, L"IsAutoColorEnabled", -1, 0) == 2 )
  {
    v22 = *((_BYTE *)this + 292);
    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( String < 0
      || (LOBYTE(v23) = v22,
          String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v23,
                     a3),
          String < 0) )
    {
      *a3 = 0LL;
    }
    if ( String < 0 )
    {
      v9 = 89LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v24 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v24, -1, L"IsBackgroundImageSupported", -1, 0) == 2 )
  {
    v25 = *((_BYTE *)this + 293);
    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( String < 0
      || (LOBYTE(v26) = v25,
          String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v26,
                     a3),
          String < 0) )
    {
      *a3 = 0LL;
    }
    if ( String < 0 )
    {
      v9 = 93LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v27 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v27, -1, L"ThemeAutomationName", -1, 0) == 2 )
  {
    pv = 0LL;
    memset(v48, 0, 24);
    v28 = `wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv>::GetImpl'::`2'::impl & 2) == 0 )
      v28 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv>::GetImpl'::`2'::impl,
                         &v47);
    v50 = 1;
    v51 = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_18033B0F0,
      0x1CF96CAu,
      (v28 >> 8) & 1,
      (v28 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v50,
      1,
      3);
    pv = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_AutomationText2",
                           (unsigned __int16 **)&pv,
                           v29);
    v31 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)ResourceStringById);
      if ( pv )
        CoTaskMemFree(pv);
      return v31;
    }
    v32 = this[32];
    v33 = this[29];
    v34 = pv;
    v35 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            (__int64)v48,
            pv,
            v33,
            v32);
    v31 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v35);
      if ( v48[0] )
        CoTaskMemFree(v48[0]);
      if ( !v34 )
        return v31;
      goto LABEL_52;
    }
    v37 = a3;
    v38 = v48[0];
    v39 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v48[0], v37, v36);
    v31 = v39;
    if ( v39 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v39);
      if ( v38 )
        CoTaskMemFree(v38);
      if ( !v34 )
        return v31;
LABEL_52:
      CoTaskMemFree(v34);
      return v31;
    }
    if ( v38 )
      CoTaskMemFree(v38);
    if ( v34 )
      CoTaskMemFree(v34);
  }
  else
  {
    v40 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v40, -1, L"SystemUsesLightMode", -1, 0) == 2 )
    {
      v41 = `wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_Themes>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_Themes>::GetImpl'::`2'::impl & 2) == 0 )
      {
        pv = *(LPVOID *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_Themes>::GetCachedFeatureEnabledState(
                          &`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_Themes>::GetImpl'::`2'::impl,
                          &v47);
        v41 = (unsigned int)pv;
      }
      v50 = 1;
      v51 = 3;
      wil::details::ReportUsageToService(
        (__int64)&unk_18033B2A0,
        0x1C9D981u,
        (v41 >> 8) & 1,
        (v41 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&v50,
        1,
        3);
      v42 = *((_BYTE *)this + 294);
      String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( String < 0
        || (LOBYTE(v43) = v42,
            String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                       SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                       v43,
                       a3),
            String < 0) )
      {
        *a3 = 0LL;
      }
      if ( String < 0 )
      {
        v9 = 116LL;
        goto LABEL_4;
      }
    }
    else
    {
      v44 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v44, -1, L"IsSpotlightTheme", -1, 0) == 2 )
      {
        v45 = *((_BYTE *)this + 295);
        String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( String < 0
          || (LOBYTE(v46) = v45,
              String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                         SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                         v46,
                         a3),
              String < 0) )
        {
          *a3 = 0LL;
        }
        if ( String < 0 )
        {
          v9 = 121LL;
          goto LABEL_4;
        }
      }
    }
  }
  return 0LL;
}
