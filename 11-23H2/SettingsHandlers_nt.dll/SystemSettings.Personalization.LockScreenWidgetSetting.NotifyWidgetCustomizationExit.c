/*
 * XREFs of ?NotifyWidgetCustomizationExit@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?SetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit$_InitCoro$2
 */

_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit(
        __int64 a1,
        _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+B8h] [rbp+10h] BYREF

  v4 = operator new(122LL);
  v6 = 0;
  SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit__InitCoro_2(
    &v6,
    (__int64)v4,
    a2,
    a1);
  return a2;
}
