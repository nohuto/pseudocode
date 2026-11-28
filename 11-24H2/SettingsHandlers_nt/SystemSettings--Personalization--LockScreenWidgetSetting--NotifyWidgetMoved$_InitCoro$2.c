/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved$_InitCoro$2 @ 0x1801AA69C
 * Callers:
 *     ?NotifyWidgetMoved@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x1801AA884 (-NotifyWidgetMoved@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AUfire_and_forge.c)
 * Callees:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved$_ResumeCoro$1 @ 0x1801AA6F0 (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetMoved$_ResumeCoro$1.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 97) = a4;
  *(_QWORD *)a2 = SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 96) = 0;
  return SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved__ResumeCoro_1(a2);
}
