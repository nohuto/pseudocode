/*
 * XREFs of ?IsSpotlightAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x180145010
 * Callers:
 *     ?GetPossibleValues@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800FA0D0 (-GetPossibleValues@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ @ 0x180145084 (-IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1800AE2C8 (-IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x1800AE5D0 (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x180104B10 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_180104B10.c)
 */

bool __fastcall SystemSettings::Personalization::IsSpotlightAllowed(SystemSettings::Personalization *this)
{
  bool *v1; // rdx
  __int64 v2; // r8
  const unsigned __int16 *v3; // r9
  bool v4; // zf
  CreativeFramework::Policy *v5; // rcx
  DWORD pdwValue; // [rsp+30h] [rbp+8h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
  {
    if ( CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
           (CreativeFramework::ContentDeliveryManagerDebugSettings *)&pdwValue,
           v1,
           v2,
           v3) )
    {
      v4 = (_BYTE)pdwValue == 0;
    }
    else
    {
      pdwValue = 0;
      SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", &pdwValue);
      if ( pdwValue )
        return CreativeFramework::Policy::IsPlacementPolicyAllowed(10LL);
      v4 = !CreativeFramework::Policy::IsAnyMicrosoftDomainAccount(v5);
    }
    if ( !v4 )
      return CreativeFramework::Policy::IsPlacementPolicyAllowed(10LL);
  }
  return 0;
}
