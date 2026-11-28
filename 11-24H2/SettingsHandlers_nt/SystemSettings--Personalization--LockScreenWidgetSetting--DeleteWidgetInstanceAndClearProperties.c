/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearProperties$_InitCoro$2 @ 0x18019D9F4
 * Callers:
 *     ?DeleteWidgetInstanceAndClearProperties@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x18019DBAC (-DeleteWidgetInstanceAndClearProperties@LockScreenWidgetSetting@Personalization@SystemSettings@@.c)
 * Callees:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearProperties$_ResumeCoro$1 @ 0x18019DA50 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetInstanceAndCl_ea_18019DA50.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearProperties__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 81) = a4;
  *(_QWORD *)a2 = SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearProperties__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 80) = 0;
  return SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearProperties__ResumeCoro_1(a2);
}
