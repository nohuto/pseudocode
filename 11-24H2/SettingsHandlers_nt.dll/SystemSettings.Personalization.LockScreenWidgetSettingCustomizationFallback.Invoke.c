/*
 * XREFs of ?Invoke@LockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback::Invoke(
        SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback *this,
        HWND a2)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1803474B0);
  return 0LL;
}
