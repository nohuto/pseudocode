/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetPicker::Open$_InitCoro$2 @ 0x18014CF6C
 * Callers:
 *     ?Open@LockScreenWidgetPicker@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@PEAUHWND__@@@Z @ 0x18014D6DC (-Open@LockScreenWidgetPicker@Personalization@SystemSettings@@IEAA-AUfire_and_forget@winrt@@PEAUH.c)
 * Callees:
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1 @ 0x18014CFD0 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Open__InitCoro_2(
        _DWORD *a1,
        char *a2,
        _BYTE *a3,
        __int64 a4,
        __int64 a5)
{
  *(_QWORD *)(a2 + 641) = a5;
  *(_QWORD *)(a2 + 649) = a4;
  *(_QWORD *)a2 = SystemSettings::Personalization::LockScreenWidgetPicker::Open__ResumeCoro_1;
  *((_DWORD *)a2 + 2) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  a2[640] = 0;
  return SystemSettings::Personalization::LockScreenWidgetPicker::Open__ResumeCoro_1(a2);
}
