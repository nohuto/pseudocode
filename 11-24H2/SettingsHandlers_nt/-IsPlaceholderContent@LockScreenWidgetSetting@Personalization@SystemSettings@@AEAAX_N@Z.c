/*
 * XREFs of ?IsPlaceholderContent@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAX_N@Z @ 0x1801A8FA0
 * Callers:
 *     _lambda_10d19299dda21575082f118bacb2a201_::operator() @ 0x180198AA4 (_lambda_10d19299dda21575082f118bacb2a201_--operator().c)
 *     _lambda_be02d2518f907e121fa56d444901189b_::operator() @ 0x180198F60 (_lambda_be02d2518f907e121fa56d444901189b_--operator().c)
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z @ 0x1801A6040 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::IsPlaceholderContent(
        SystemSettings::Personalization::LockScreenWidgetSetting *this,
        char a2,
        unsigned int a3)
{
  unsigned int v4; // r8d

  if ( *((_BYTE *)this + 413) != a2 )
  {
    *((_BYTE *)this + 413) = a2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180374470, a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180374440, v4);
  }
}
