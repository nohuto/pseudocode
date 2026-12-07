/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetPicker::Open$_InitCoro$2
 * Callers:
 *     ?Open@LockScreenWidgetPicker@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@PEAUHWND__@@@Z
 * Callees:
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Open__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4,
        __int64 a5)
{
  *(_QWORD *)(a2 + 737) = a5;
  *(_QWORD *)(a2 + 745) = a4;
  *(_QWORD *)a2 = SystemSettings::Personalization::LockScreenWidgetPicker::Open__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 736) = 0;
  SystemSettings::Personalization::LockScreenWidgetPicker::Open__ResumeCoro_1((char *)a2);
}
