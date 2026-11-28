/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned$_InitCoro$2 @ 0x1801AA8F4
 * Callers:
 *     ?NotifyWidgetPinned@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x1801AAC6C (-NotifyWidgetPinned@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA-AUfire_and_forg.c)
 * Callees:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned$_ResumeCoro$1 @ 0x1801AA950 (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetPinned$_ResumeCoro$1.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 225) = a4;
  *(_QWORD *)a2 = SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 224) = 0;
  return SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned__ResumeCoro_1(a2);
}
