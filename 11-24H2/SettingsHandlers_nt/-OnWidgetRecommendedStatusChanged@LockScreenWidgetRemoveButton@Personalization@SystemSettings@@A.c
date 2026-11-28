/*
 * XREFs of ?OnWidgetRecommendedStatusChanged@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAX_N@Z @ 0x1801AAD40
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801B367C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4R.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetRemoveButton::OnWidgetRecommendedStatusChanged(
        SystemSettings::Personalization::LockScreenWidgetRemoveButton *this,
        char a2)
{
  unsigned int v4; // r8d

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
  if ( *((_BYTE *)this + 292) != a2 )
  {
    *((_BYTE *)this + 292) = a2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180351100, v4);
  }
}
