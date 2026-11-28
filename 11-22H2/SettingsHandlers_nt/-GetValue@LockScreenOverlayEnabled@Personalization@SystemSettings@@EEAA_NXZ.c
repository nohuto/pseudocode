/*
 * XREFs of ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x18012DA70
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
 *     ??$LockScreenOverlayEnabled@AEA_N@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAAXAEA_N@Z @ 0x18012D4D0 (--$LockScreenOverlayEnabled@AEA_N@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@.c)
 *     ??1LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18012D7B0 (--1LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18012DED4 (-StartActivity@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x18024E2F8 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::GetValue(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this)
{
  char IsPlacementPolicyAllowed; // bl
  __int64 v2; // r8
  __int64 v3; // r9
  CreativeFramework::LockScreenCreativeConfigHelpers *v4; // rcx
  bool *v5; // r9
  int LockScreenEnabled; // eax
  const unsigned __int16 *v7; // rdx
  unsigned int v8; // r8d
  bool v10[16]; // [rsp+20h] [rbp-168h] BYREF
  __int64 v11[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"LockScreenOverlayEnabledGetValue");
  v11[0] = (__int64)&PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::StartActivity((PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue *)v11);
  IsPlacementPolicyAllowed = CreativeFramework::Policy::IsPlacementPolicyAllowed(4LL);
  v10[0] = IsPlacementPolicyAllowed;
  if ( IsPlacementPolicyAllowed )
  {
    IsPlacementPolicyAllowed = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
      1u,
      v2,
      v3);
    LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(v4, 0LL, v10, v5);
    if ( LockScreenEnabled < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x81,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
        (const char *)(unsigned int)LockScreenEnabled);
    if ( !v10[0]
      || !CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(L"LockScreen", v7, v8) )
    {
      IsPlacementPolicyAllowed = 0;
    }
    v10[0] = IsPlacementPolicyAllowed;
  }
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::LockScreenOverlayEnabled<bool &>(
    (__int64)v11,
    (char *)v10);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v11, 0);
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::~LockScreenOverlayEnabledGetValue((PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue *)v11);
  return IsPlacementPolicyAllowed;
}
