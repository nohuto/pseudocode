/*
 * XREFs of ?IsOpening@LockScreenWidgetPicker@Personalization@SystemSettings@@AEAAX_N@Z
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_0
 *     wil::details::lambda_call__lambda_fde072cf92936a6d6cafe3e81b280f4e___::_lambda_call__lambda_fde072cf92936a6d6cafe3e81b280f4e___
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64032031@@@details@wil@@QEAA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::IsOpening(
        SystemSettings::Personalization::LockScreenWidgetPicker *this,
        char a2)
{
  *((_BYTE *)this + 248) = a2;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180347370);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64032031>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64032031>::GetImpl'::`2'::impl) )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1803735D0);
  }
}
