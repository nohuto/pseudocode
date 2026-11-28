/*
 * XREFs of ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x18012D930
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x1800FCC58 (-IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18010526C (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180111088 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x18012A564 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012B7D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_N.c)
 *     ?SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z @ 0x18012BB18 (-SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z.c)
 *     ??$LockScreenOverlayEnabled@AEB_N@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAAXAEB_N@Z @ 0x18012D53C (--$LockScreenOverlayEnabled@AEB_N@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@.c)
 *     ??1LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18012D808 (--1LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?SetLockScreenOverlayEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z @ 0x18012DC24 (-SetLockScreenOverlayEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z.c)
 *     ?StartActivity@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18012E000 (-StartActivity@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z @ 0x18018AB78 (-SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::DoGenericAsyncWork(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  CreativeFramework::LockScreenCreativeConfigHelpers *v5; // rcx
  bool v6; // dl
  int LockScreenEnabled; // eax
  const unsigned __int16 *v8; // rdx
  unsigned int v9; // r8d
  bool *v10; // r9
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  const unsigned __int16 *v13; // rdx
  bool v14; // [rsp+20h] [rbp-168h] BYREF
  char v15; // [rsp+21h] [rbp-167h] BYREF
  __int64 v16[40]; // [rsp+30h] [rbp-158h] BYREF
  CreativeFramework::LockScreenCreativeConfigHelpers *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"LockScreenOverlayEnabledSetValue");
  v16[0] = (__int64)&PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::StartActivity((PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue *)v16);
  v2 = *((_BYTE *)this + 272);
  v15 = v2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
    1u,
    v3,
    v4);
  LOBYTE(v5) = v2;
  LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenOverlayEnabled(v5, v6);
  v11 = retaddr;
  if ( LockScreenEnabled < 0 )
  {
    v12 = 167LL;
LABEL_9:
    wil::details::in1diag3::_Log_Hr(
      v11,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
      (const char *)(unsigned int)LockScreenEnabled);
    goto LABEL_12;
  }
  if ( v2 )
  {
    if ( !CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(L"LockScreen", v8, v9) )
    {
      LOBYTE(v13) = 1;
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(L"LockScreen", v13);
    }
    SystemSettings::Personalization::SetSpotlightSessionContextParameters((SystemSettings::Personalization *)L"1", v13);
  }
  else
  {
    LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(
                          retaddr,
                          &v14,
                          0LL,
                          v10);
    v11 = retaddr;
    if ( LockScreenEnabled < 0 )
    {
      v12 = 185LL;
      goto LABEL_9;
    }
    if ( !v14 )
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(L"LockScreen", 0LL);
  }
LABEL_12:
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::LockScreenOverlayEnabled<bool const &>(
    (__int64)v16,
    &v15);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v16, 0);
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::~LockScreenOverlayEnabledSetValue((PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue *)v16);
}
