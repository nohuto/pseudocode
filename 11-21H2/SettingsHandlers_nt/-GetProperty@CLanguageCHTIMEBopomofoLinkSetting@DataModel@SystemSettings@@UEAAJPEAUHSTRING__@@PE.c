/*
 * XREFs of ?GetProperty@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E71D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LanguageSettingsRejuvenation@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800E61FC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LanguageSettingsRejuvena.c)
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800ECC04 (-CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODD.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting::GetProperty(
        SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  __int64 v6; // rdx
  _WORD *v7; // rcx
  __int16 v8; // ax
  _WORD *v9; // rax
  unsigned int String; // ebx
  __int64 v11; // rdx
  int v13; // eax
  struct IInspectable *v14; // rcx
  struct IInspectable *v15; // rcx
  const WCHAR *v16; // rax
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  struct IInspectable *v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h]
  signed __int32 v21[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v22[1952]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE Src[888]; // [rsp+800h] [rbp+700h] BYREF
  _BYTE v24[1064]; // [rsp+B78h] [rbp+A78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+FC8h] [rbp+EC8h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"DynamicSettingsDatabaseValue", -1, 0) == 2 )
  {
    memset_0(Src, 0, 0x794uLL);
    v6 = 256LL;
    v7 = v24;
    do
    {
      if ( v6 == -2147483390 )
        break;
      v8 = *(_WORD *)((char *)v7
                    + (char *)L"0404:{B115690A-EA02-48D5-A231-E3578D2FDF80}{B2F9C502-1742-11D4-9790-0080C882687E}"
                    - v24);
      if ( !v8 )
        break;
      *v7++ = v8;
      --v6;
    }
    while ( v6 );
    v9 = v7 - 1;
    if ( v6 )
      v9 = v7;
    *v9 = 0;
    String = v6 == 0 ? 0x8007007A : 0;
    if ( !v6 )
    {
      v11 = 186LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageoptionhandlers.cpp",
        (const char *)String);
      return String;
    }
    v19 = 0LL;
    memcpy_0(v22, Src, 0x794uLL);
    v13 = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDBDesktop(v22, &v19);
    String = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBD,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageoptionhandlers.cpp",
        (const char *)(unsigned int)v13);
      v14 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v14->lpVtbl->Release)(v14);
      }
      return String;
    }
    v15 = v19;
    if ( v19 )
    {
      ((void (__fastcall *)(struct IInspectable *))v19->lpVtbl->AddRef)(v19);
      v15 = v19;
    }
    *a3 = v15;
    if ( v15 )
    {
      v19 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v15->lpVtbl->Release)(v15);
    }
  }
  else
  {
    v16 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v16, -1, L"CHTIMEBopomofoPageSource", -1, 0) == 2 )
    {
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
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"VMInstance/TimeRegionLanguagePageCHTBopomofoAdvancedMoSetIMEViewmodel2.xaml",
                 a3,
                 v18);
      if ( (String & 0x80000000) != 0 )
      {
        v11 = 196LL;
        goto LABEL_10;
      }
    }
  }
  return 0LL;
}
