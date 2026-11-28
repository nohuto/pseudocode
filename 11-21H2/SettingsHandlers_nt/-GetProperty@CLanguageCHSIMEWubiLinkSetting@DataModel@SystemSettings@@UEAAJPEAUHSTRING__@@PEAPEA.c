/*
 * XREFs of ?GetProperty@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E6E90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LanguageSettingsRejuvenation@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800E61FC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LanguageSettingsRejuvena.c)
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800ECC04 (-CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODD.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting::GetProperty(
        SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rdx
  _WORD *v8; // rcx
  __int16 v9; // ax
  _WORD *v10; // rax
  struct IInspectable *v11; // rdx
  const WCHAR *v12; // rax
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  const wchar_t *v15; // rcx
  const WCHAR *v16; // rax
  unsigned int v17; // r8d
  struct IInspectable *v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h]
  signed __int32 v21[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v22[1952]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE Src[888]; // [rsp+800h] [rbp+700h] BYREF
  _BYTE v24[1064]; // [rsp+B78h] [rbp+A78h] BYREF

  WindowsGetStringRawBuffer(a2, 0LL);
  *a3 = 0LL;
  v5 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"DynamicSettingsDatabaseValue", -1, 0) != 2 )
  {
    v12 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v12, -1, L"CHSIMEWubiPageSource", -1, 0) == 2 )
    {
      v13 = `wil::Feature<__WilFeatureTraits_Feature_LanguageSettingsRejuvenation>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_LanguageSettingsRejuvenation>::GetImpl'::`2'::impl & 2) == 0 )
      {
        v20 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LanguageSettingsRejuvenation>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_LanguageSettingsRejuvenation>::GetImpl'::`2'::impl,
                           v21);
        v13 = v20;
      }
      LODWORD(v19) = 0;
      BYTE4(v19) = 3;
      wil::details::ReportUsageToService(
        (__int64)&unk_1803489D8,
        0x1C15E82u,
        (v13 >> 8) & 1,
        (v13 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&v19,
        1,
        3);
      v15 = L"VMInstance/TimeRegionLanguagePageNewCHSWubiIMEViewmodel2.xaml";
    }
    else
    {
      v16 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v16, -1, L"CHSIMEWubiUDPPageSource", -1, 0) != 2 )
        return v5;
      v17 = `wil::Feature<__WilFeatureTraits_Feature_LanguageSettingsRejuvenation>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_LanguageSettingsRejuvenation>::GetImpl'::`2'::impl & 2) == 0 )
      {
        v20 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LanguageSettingsRejuvenation>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_LanguageSettingsRejuvenation>::GetImpl'::`2'::impl,
                           v21);
        v17 = v20;
      }
      LODWORD(v19) = 0;
      BYTE4(v19) = 3;
      wil::details::ReportUsageToService(
        (__int64)&unk_1803489D8,
        0x1C15E82u,
        (v17 >> 8) & 1,
        (v17 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&v19,
        1,
        3);
      v15 = L"VMInstance/TimeRegionLanguagePageCHSWubiIMEEUDPViewmodel2.xaml";
    }
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v15, a3, v14);
  }
  memset_0(Src, 0, 0x794uLL);
  v7 = 256LL;
  v8 = v24;
  do
  {
    if ( v7 == -2147483390 )
      break;
    v9 = *(_WORD *)((char *)v8
                  + (char *)L"0804:{6A498709-E00B-4C45-A018-8F9E4081AE40}{82590C13-F4DD-44f4-BA1D-8667246FDF8E}"
                  - v24);
    if ( !v9 )
      break;
    *v8++ = v9;
    --v7;
  }
  while ( v7 );
  v10 = v8 - 1;
  if ( v7 )
    v10 = v8;
  *v10 = 0;
  v5 = v7 == 0 ? 0x8007007A : 0;
  if ( v7 )
  {
    v19 = 0LL;
    memcpy_0(v22, Src, 0x794uLL);
    v5 = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDBDesktop(v22, &v19);
    if ( (v5 & 0x80000000) != 0 )
    {
      v11 = v19;
    }
    else
    {
      v11 = v19;
      if ( v19 )
      {
        ((void (__fastcall *)(struct IInspectable *))v19->lpVtbl->AddRef)(v19);
        v11 = v19;
      }
      *a3 = v11;
    }
    if ( v11 )
    {
      v19 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v11->lpVtbl->Release)(v11);
    }
  }
  return v5;
}
