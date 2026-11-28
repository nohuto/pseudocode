/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit$_InitCoro$2 @ 0x18014CCA4
 * Callers:
 *     ?NotifyWidgetCustomizationExit@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x18014CF08 (-NotifyWidgetCustomizationExit@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA-AUfi.c)
 * Callees:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit$_ResumeCoro$1 @ 0x18014CD00 (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetCustomizationExit$_ResumeC.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 114) = a4;
  *(_QWORD *)a2 = SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 113) = 0;
  return SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit__ResumeCoro_1(a2);
}
