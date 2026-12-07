/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved$_InitCoro$2
 * Callers:
 *     ?NotifyWidgetMoved@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUfire_and_forget@winrt@@XZ
 * Callees:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved$_ResumeCoro$1
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved__InitCoro_2(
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
  SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved__ResumeCoro_1(a2);
}
