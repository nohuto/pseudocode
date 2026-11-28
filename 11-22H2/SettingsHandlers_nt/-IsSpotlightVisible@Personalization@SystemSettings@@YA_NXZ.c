/*
 * XREFs of ?IsSpotlightVisible@Personalization@SystemSettings@@YA_NXZ @ 0x180184260
 * Callers:
 *     ?IsSpotlightAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x180184148 (-IsSpotlightAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x1800A9F98 (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ @ 0x180101378 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil.c)
 *     ?TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ @ 0x18018580C (-TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ.c)
 */

char __fastcall SystemSettings::Personalization::IsSpotlightVisible(SystemSettings::Personalization *this)
{
  bool *v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  CreativeFramework::Policy *v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl) )
  {
    PersonalizeSettingsTelemetry::TraceLoggingInfo("IsSpotlightVisible - Undocked = true");
    return 1;
  }
  else if ( CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
              (CreativeFramework::ContentDeliveryManagerDebugSettings *)&v6,
              v1,
              v2,
              v3) )
  {
    return v6;
  }
  else
  {
    return CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(v4);
  }
}
