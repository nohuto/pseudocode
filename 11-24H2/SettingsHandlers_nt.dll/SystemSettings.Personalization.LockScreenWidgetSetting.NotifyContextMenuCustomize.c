/*
 * XREFs of ?NotifyContextMenuCustomize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize$_InitCoro$2
 */

_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize(
        __int64 a1,
        _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+C8h] [rbp+10h] BYREF

  v4 = operator new(144LL);
  v6 = 0;
  SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize__InitCoro_2(
    &v6,
    (__int64)v4,
    a2,
    a1);
  return a2;
}
