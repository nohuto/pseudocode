/*
 * XREFs of ?IsPlaceholderContent@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAX_N@Z
 * Callers:
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z
 *     _lambda_10d19299dda21575082f118bacb2a201_::operator()
 *     _lambda_be02d2518f907e121fa56d444901189b_::operator()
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
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180374470);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180374440);
  }
}
