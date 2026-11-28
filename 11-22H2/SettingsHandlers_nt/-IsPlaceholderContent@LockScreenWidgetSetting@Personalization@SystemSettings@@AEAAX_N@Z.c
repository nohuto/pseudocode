/*
 * XREFs of ?IsPlaceholderContent@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAX_N@Z @ 0x18014C200
 * Callers:
 *     _lambda_22c23ba73f9324eff7880cd845fea060_::operator() @ 0x1801409CC (_lambda_22c23ba73f9324eff7880cd845fea060_--operator().c)
 *     _lambda_4852c9a820bf56b1c1b9d85a19d95a80_::operator() @ 0x180140A84 (_lambda_4852c9a820bf56b1c1b9d85a19d95a80_--operator().c)
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N@Z @ 0x180149BE8 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets.c)
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@_N@Z @ 0x18014A050 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetIns_ea_18014A050.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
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
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802FC080, a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802FC050, v4);
  }
}
