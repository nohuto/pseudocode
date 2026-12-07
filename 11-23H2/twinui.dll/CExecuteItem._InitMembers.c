/*
 * XREFs of ?_InitMembers@CExecuteItem@@AEAAXXZ
 * Callers:
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z
 * Callees:
 *     memset_0
 */

void __fastcall CExecuteItem::_InitMembers(CExecuteItem *this)
{
  memset_0(this, 0, 0x68uLL);
  *(_DWORD *)this = 104;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_BYTE *)this + 208) = 0;
  *((_DWORD *)this + 10) = 1;
  *((_DWORD *)this + 1) = 0x4000000;
}
