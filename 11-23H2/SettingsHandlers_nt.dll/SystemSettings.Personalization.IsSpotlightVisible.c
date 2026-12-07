/*
 * XREFs of ?IsSpotlightVisible@Personalization@SystemSettings@@YA_NXZ
 * Callers:
 *     ?IsSpotlightAllowed@Personalization@SystemSettings@@YA_NXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z
 *     ?TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ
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
