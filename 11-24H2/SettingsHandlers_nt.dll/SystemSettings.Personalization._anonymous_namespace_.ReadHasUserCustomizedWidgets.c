/*
 * XREFs of SystemSettings::Personalization::_anonymous_namespace_::ReadHasUserCustomizedWidgets
 * Callers:
 *     ?EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings@@SAXI@Z
 *     ?WriteWidgetSettingsUpgradeBaseline@LockScreenHelper@Personalization@SystemSettings@@SAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

__int64 SystemSettings::Personalization::_anonymous_namespace_::ReadHasUserCustomizedWidgets()
{
  unsigned int v0; // ebx
  unsigned int v1; // r9d
  int v3; // [rsp+40h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl);
  v0 = 0;
  v3 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Dsh\\Widgets\\WidgetOnLock",
              L"HasUserCustomizedWidgets",
              v1,
              &v3) < 0 )
  {
    return 0LL;
  }
  LOBYTE(v0) = v3 != 0;
  return v0;
}
