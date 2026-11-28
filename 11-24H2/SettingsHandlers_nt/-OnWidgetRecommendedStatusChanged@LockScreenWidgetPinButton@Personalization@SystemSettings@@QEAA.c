/*
 * XREFs of ?OnWidgetRecommendedStatusChanged@LockScreenWidgetPinButton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x1801AAD10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetPinButton::OnWidgetRecommendedStatusChanged(
        SystemSettings::Personalization::LockScreenWidgetPinButton *this,
        char a2,
        unsigned int a3)
{
  if ( *((_BYTE *)this + 292) != a2 )
  {
    *((_BYTE *)this + 292) = a2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180351100, a3);
  }
}
