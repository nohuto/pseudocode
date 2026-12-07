/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::InvokeMenuItem$_InitCoro$2
 * Callers:
 *     ?InvokeMenuItem@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callees:
 *     SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::InvokeMenuItem$_ResumeCoro$1
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::InvokeMenuItem__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 97) = a4;
  *(_QWORD *)a2 = SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::InvokeMenuItem__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 96) = 0;
  SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::InvokeMenuItem__ResumeCoro_1(a2);
}
