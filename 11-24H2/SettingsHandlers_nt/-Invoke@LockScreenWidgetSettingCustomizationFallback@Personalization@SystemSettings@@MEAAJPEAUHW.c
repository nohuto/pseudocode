/*
 * XREFs of ?Invoke@LockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801A7B50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback::Invoke(
        SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback *this,
        HWND a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803474B0, a3);
  return 0LL;
}
