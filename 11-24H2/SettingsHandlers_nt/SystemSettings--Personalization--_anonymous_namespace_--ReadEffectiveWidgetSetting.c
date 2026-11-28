/*
 * XREFs of SystemSettings::Personalization::_anonymous_namespace_::ReadEffectiveWidgetSetting @ 0x1801E5F40
 * Callers:
 *     ?EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings@@SAXI@Z @ 0x1801E55D4 (-EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings.c)
 *     ?WriteWidgetSettingsUpgradeBaseline@LockScreenHelper@Personalization@SystemSettings@@SAXXZ @ 0x1801E630C (-WriteWidgetSettingsUpgradeBaseline@LockScreenHelper@Personalization@SystemSettings@@SAXXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180099890 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801E650C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasu_ea_1801E650C.c)
 */

__int64 __fastcall SystemSettings::Personalization::_anonymous_namespace_::ReadEffectiveWidgetSetting(
        const WCHAR *a1,
        char a2)
{
  unsigned int v3; // edi
  unsigned int v4; // r9d
  int v6; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v6) = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl);
  v3 = 0;
  v6 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
              a1,
              v4,
              &v6) < 0 )
    return 1LL;
  LOBYTE(v3) = v6 != 0;
  return v3;
}
