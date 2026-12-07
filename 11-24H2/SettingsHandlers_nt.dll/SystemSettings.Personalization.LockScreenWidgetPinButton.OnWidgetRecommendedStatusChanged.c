/*
 * XREFs of ?OnWidgetRecommendedStatusChanged@LockScreenWidgetPinButton@Personalization@SystemSettings@@QEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetPinButton::OnWidgetRecommendedStatusChanged(
        SystemSettings::Personalization::LockScreenWidgetPinButton *this,
        char a2)
{
  if ( *((_BYTE *)this + 292) != a2 )
  {
    *((_BYTE *)this + 292) = a2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180351100);
  }
}
