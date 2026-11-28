/*
 * XREFs of ?Invoke@LockScreenWidgetPicker@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014B2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockScreenUserClickedAddWidget@PersonalizeSettingsTelemetry@@SAXXZ @ 0x18014C370 (-LockScreenUserClickedAddWidget@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?Open@LockScreenWidgetPicker@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@PEAUHWND__@@@Z @ 0x18014D6DC (-Open@LockScreenWidgetPicker@Personalization@SystemSettings@@IEAA-AUfire_and_forget@winrt@@PEAUH.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Invoke(
        SystemSettings::Personalization::LockScreenWidgetPicker *this,
        HWND a2)
{
  char v5; // [rsp+40h] [rbp+18h] BYREF

  PersonalizeSettingsTelemetry::LockScreenUserClickedAddWidget();
  SystemSettings::Personalization::LockScreenWidgetPicker::Open(this, &v5, a2);
  return 0LL;
}
