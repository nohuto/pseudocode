/*
 * XREFs of ?IsPlaceholderContent@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAX_N@Z
 * Callers:
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@_N@Z
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N@Z
 *     _lambda_22c23ba73f9324eff7880cd845fea060_::operator()
 *     _lambda_4852c9a820bf56b1c1b9d85a19d95a80_::operator()
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::IsPlaceholderContent(
        SystemSettings::Personalization::LockScreenWidgetSetting *this,
        char a2)
{
  if ( *((_BYTE *)this + 413) != a2 )
  {
    *((_BYTE *)this + 413) = a2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802FC080);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802FC050);
  }
}
