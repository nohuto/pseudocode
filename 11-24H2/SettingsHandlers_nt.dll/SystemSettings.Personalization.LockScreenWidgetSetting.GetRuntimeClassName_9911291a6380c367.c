/*
 * XREFs of ?GetRuntimeClassName@LockScreenWidgetSetting@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  return SystemSettings::Personalization::LockScreenWidgetSetting::GetRuntimeClassName(
           (SystemSettings::Personalization::LockScreenWidgetSetting *)(a1 - 32),
           a2);
}
