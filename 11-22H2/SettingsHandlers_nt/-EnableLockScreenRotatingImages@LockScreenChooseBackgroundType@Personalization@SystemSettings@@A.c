/*
 * XREFs of ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180129BE8
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x180129B00 (-DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001D48 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180002B04 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180056764 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180090274 (-Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x1800FCC58 (-IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180128DB4 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgRe.c)
 *     ??1LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x180129374 (--1LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEA.c)
 *     ?CUserInfo_RevokeAllAppsWritePermission@@YAJXZ @ 0x1801294F4 (-CUserInfo_RevokeAllAppsWritePermission@@YAJXZ.c)
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x18012A564 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?NotifySubscriptionForUpdates@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG@Z @ 0x18012B2FC (-NotifySubscriptionForUpdates@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012B7D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_N.c)
 *     ?SetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z @ 0x18012B868 (-SetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z.c)
 *     ?SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z @ 0x18012BB18 (-SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z.c)
 *     ?StartActivity@LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z @ 0x18012C230 (-StartActivity@LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFr.c)
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012C3A0 (-Stop@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_Tl.c)
 *     ?SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z @ 0x18018AB78 (-SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        unsigned __int8 a2)
{
  int v2; // edi
  __int64 v3; // rdx
  CreativeFramework::LockScreenCreativeConfigHelpers *v4; // rcx
  bool v5; // dl
  int LockScreenEnabled; // eax
  const unsigned __int16 *v7; // rdx
  CreativeFramework::LockScreenCreativeConfigHelpers *v8; // rcx
  unsigned int v9; // r8d
  bool *v10; // r9
  unsigned int v11; // ebx
  __int64 v12; // rdx
  const unsigned __int16 *v13; // rdx
  bool v14; // r8
  const unsigned __int16 *v15; // rdx
  __int64 v16; // rcx
  const unsigned __int16 *v17; // rdx
  bool v18; // r8
  const unsigned __int16 *v19; // rdx
  const struct _tlgProvider_t *v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  bool v25; // [rsp+30h] [rbp-168h] BYREF
  _DWORD v26[3]; // [rsp+34h] [rbp-164h] BYREF
  _QWORD v27[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v2 = a2;
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v27,
    (__int64)"LockScreenSettingsSetSpotlightActivity");
  v27[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::StartActivity(
    (CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity *)v27,
    v2);
  LOBYTE(v3) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
    v3);
  LOBYTE(v4) = v2;
  LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenEnabled(v4, v5);
  v11 = LockScreenEnabled;
  if ( LockScreenEnabled < 0 )
  {
    v12 = 357LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
      (const char *)(unsigned int)LockScreenEnabled);
    goto LABEL_17;
  }
  if ( (_BYTE)v2 )
  {
    if ( !CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(L"LockScreen", v7, v9) )
    {
      LOBYTE(v13) = 1;
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(
        (CreativeFramework::TargetedContent::ConfigurationHelper *)L"LockScreen",
        v13,
        v14);
    }
    SystemSettings::Personalization::SetSpotlightSessionContextParameters((SystemSettings::Personalization *)L"0", v13);
    CreativeFramework::TargetedContent::ConfigurationHelper::NotifySubscriptionForUpdates(
      (CreativeFramework::TargetedContent::ConfigurationHelper *)L"LockScreen",
      v15);
    SHRegSetBOOL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
      L"SlideshowEnabled",
      0);
    SystemParametersInfoW(0xA9u, 0, 0LL, 1u);
    CUserInfo_RevokeAllAppsWritePermission();
  }
  else
  {
    LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(v8, 0LL, &v25, v10);
    v11 = LockScreenEnabled;
    if ( LockScreenEnabled < 0 )
    {
      v12 = 375LL;
      goto LABEL_9;
    }
    if ( v25 )
    {
      SystemSettings::Personalization::SetSpotlightSessionContextParameters(
        (SystemSettings::Personalization *)L"1",
        v17);
      CreativeFramework::TargetedContent::ConfigurationHelper::NotifySubscriptionForUpdates(
        (CreativeFramework::TargetedContent::ConfigurationHelper *)L"LockScreen",
        v19);
    }
    else
    {
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(
        (CreativeFramework::TargetedContent::ConfigurationHelper *)L"LockScreen",
        0LL,
        v18);
    }
  }
  v20 = SettingsHandlersLogging::Provider(v16);
  v22 = (__int64)v20;
  if ( *(_DWORD *)v20 > 5u && tlgKeywordOn((__int64)v20, 0x200000000000LL) )
  {
    v26[0] = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v23,
      byte_180331E07,
      0LL,
      v22,
      (__int64)v26);
  }
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v27,
    0LL,
    v21,
    v22);
  v11 = 0;
LABEL_17:
  CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::~LockScreenSettingsSetSpotlightActivity((CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity *)v27);
  return v11;
}
